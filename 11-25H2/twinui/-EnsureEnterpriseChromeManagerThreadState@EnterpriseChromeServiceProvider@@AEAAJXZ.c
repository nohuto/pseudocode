/*
 * XREFs of ?EnsureEnterpriseChromeManagerThreadState@EnterpriseChromeServiceProvider@@AEAAJXZ @ 0x1800B0D2C
 * Callers:
 *     ?PerformDelayedInitialization@EnterpriseChromeServiceProvider@@UEAAJXZ @ 0x180046470 (-PerformDelayedInitialization@EnterpriseChromeServiceProvider@@UEAAJXZ.c)
 *     CAsyncCallbackWithLambda__lambda_06811c311222a30c0586e81edf2718d5___::Invoke @ 0x180100750 (CAsyncCallbackWithLambda__lambda_06811c311222a30c0586e81edf2718d5___--Invoke.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180023658 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800239D4 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?StartEnterpriseChromeManagerThread@EnterpriseChromeServiceProvider@@AEAAJXZ @ 0x1801DA690 (-StartEnterpriseChromeManagerThread@EnterpriseChromeServiceProvider@@AEAAJXZ.c)
 *     ?StopEnterpriseChromeManagerThread@EnterpriseChromeServiceProvider@@AEAAXXZ @ 0x1801DA878 (-StopEnterpriseChromeManagerThread@EnterpriseChromeServiceProvider@@AEAAXXZ.c)
 */

__int64 __fastcall EnterpriseChromeServiceProvider::EnsureEnterpriseChromeManagerThreadState(
        EnterpriseChromeServiceProvider *this)
{
  int v1; // eax
  char v3; // bl
  int IsManaged; // ebp
  char v5; // si
  int PolicyInt; // eax
  int started; // eax
  unsigned int v8; // ebx
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]
  int v11; // [rsp+68h] [rbp+10h] BYREF
  DWORD v12; // [rsp+70h] [rbp+18h] BYREF

  v1 = dword_1804D3B50;
  v3 = 1;
  if ( !dword_1804D3B50 )
  {
    v11 = 0;
    v12 = 4;
    if ( RegGetValueW(
           HKEY_CURRENT_USER,
           L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\EnterpriseChrome",
           L"TitleBarChrome",
           0x10u,
           0LL,
           &v11,
           &v12) )
    {
      v1 = 1;
      dword_1804D3B50 = 1;
    }
    else
    {
      v1 = 2 - (v11 != 0);
      dword_1804D3B50 = v1;
    }
  }
  if ( v1 != 1 )
    return 0LL;
  IsManaged = EdpGetIsManaged();
  v5 = IsManaged != 0;
  v11 = 0;
  PolicyInt = PolicyManager_GetPolicyInt(L"DataProtection", L"EDPShowIcons", &v11);
  if ( PolicyInt < 0 )
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x9B,
      (__int64)"shell\\twinui\\enterprisechrome\\lib\\enterprisechromeserviceprovider.cpp",
      (const char *)(unsigned int)PolicyInt);
LABEL_9:
    v3 = 0;
    goto LABEL_10;
  }
  if ( !v11 )
    goto LABEL_9;
LABEL_10:
  if ( v5 != *((_BYTE *)this + 224) || v3 != *((_BYTE *)this + 225) )
  {
    *((_BYTE *)this + 225) = v3;
    *((_BYTE *)this + 224) = v5;
    if ( IsManaged && v3 )
    {
      started = EnterpriseChromeServiceProvider::StartEnterpriseChromeManagerThread(this);
      v8 = started;
      if ( started < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0xA5,
          (__int64)"shell\\twinui\\enterprisechrome\\lib\\enterprisechromeserviceprovider.cpp",
          (const char *)(unsigned int)started);
        return v8;
      }
    }
    else
    {
      EnterpriseChromeServiceProvider::StopEnterpriseChromeManagerThread(this);
    }
  }
  return 0LL;
}
