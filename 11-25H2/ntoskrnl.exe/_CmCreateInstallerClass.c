/*
 * XREFs of _CmCreateInstallerClass
 * Callers:
 *     _PnpDispatchInstallerClass
 *     PiCMOpenClassKey
 * Callees:
 *     __security_check_cookie
 *     _CmCreateInstallerClassWorker
 *     _guard_dispatch_icall_no_overrides
 *     memset_0
 *     ZwClose
 */

__int64 __fastcall CmCreateInstallerClass(__int64 a1, const WCHAR *a2, unsigned int a3, HANDLE *a4, _BYTE *a5, int a6)
{
  __int64 v10; // rsi
  int v11; // eax
  int v12; // eax
  int v13; // ebx
  int v14; // eax
  __int64 v16; // [rsp+20h] [rbp-79h]
  _DWORD v17[4]; // [rsp+40h] [rbp-59h] BYREF
  unsigned int v18; // [rsp+50h] [rbp-49h]
  HANDLE Handle; // [rsp+58h] [rbp-41h] BYREF
  _BYTE v20[4]; // [rsp+60h] [rbp-39h] BYREF
  int v21; // [rsp+64h] [rbp-35h]

  memset_0(v17, 0, 0x58uLL);
  v10 = *(_QWORD *)(a1 + 504);
  if ( a3 || (v18 = 1, a4) )
  {
    v18 = a3;
  }
  v21 = a6;
  if ( v10 )
  {
    v11 = guard_dispatch_icall_no_overrides(a1, a2, 2LL, 2LL, 1, v17);
    if ( v11 == -1073741822 )
    {
      v10 = 0LL;
    }
    else
    {
      if ( v11 == -1073741536 )
      {
        goto LABEL_15;
      }
      if ( v11 )
      {
        goto LABEL_17;
      }
    }
  }
  v12 = CmCreateInstallerClassWorker(a1, a2, v18, &Handle, v20, v21);
  v13 = v12;
  if ( v10 )
  {
    v17[0] = v12;
    LODWORD(v16) = 2;
    v14 = guard_dispatch_icall_no_overrides(a1, a2, 2LL, 2LL, v16, v17);
    if ( v14 != -1073741822 )
    {
      if ( v14 != -1073741536 )
      {
        if ( !v14 )
        {
          goto LABEL_11;
        }
LABEL_17:
        v13 = -1073741595;
        goto LABEL_18;
      }
LABEL_15:
      v13 = v17[0];
    }
  }
LABEL_11:
  if ( v13 >= 0 && a4 )
  {
    *a4 = Handle;
LABEL_21:
    if ( a5 )
    {
      *a5 = v20[0];
    }
    return (unsigned int)v13;
  }
LABEL_18:
  if ( Handle )
  {
    ZwClose(Handle);
  }
  if ( v13 >= 0 )
  {
    goto LABEL_21;
  }
  return (unsigned int)v13;
}
