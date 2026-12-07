/*
 * XREFs of TelGetStringPolicy
 * Callers:
 *     <none>
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall TelGetStringPolicy(__int64 a1, _WORD *a2, __int64 a3)
{
  __int64 v3; // rsi
  _WORD *pvData; // rdi
  HMODULE Library; // rax
  HMODULE v7; // r14
  FARPROC ProcAddress; // rbx
  FARPROC v9; // r12
  int v10; // eax
  __int64 v11; // rdx
  unsigned int v12; // ebx
  _WORD *v13; // rcx
  __int64 v14; // rax
  __int64 v15; // r8
  _WORD *v16; // rcx
  LSTATUS ValueW; // eax
  int v18; // eax
  __int64 v19; // rdx
  __int64 v21; // [rsp+40h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+38h]
  DWORD pcbData; // [rsp+90h] [rbp+40h] BYREF
  __int64 v24; // [rsp+A8h] [rbp+58h] BYREF

  v3 = (unsigned int)a3;
  pvData = a2;
  if ( !a1 || !a2 )
  {
    v12 = -2147024809;
    v19 = 655LL;
    goto LABEL_36;
  }
  Library = LoadLibraryExW(L"policymanager.dll", 0LL, 0x800u);
  v7 = Library;
  if ( Library )
  {
    ProcAddress = GetProcAddress(Library, "PolicyManager_GetPolicy");
    v9 = GetProcAddress(v7, "PolicyManager_FreeGetPolicyData");
  }
  else
  {
    ProcAddress = 0LL;
    v9 = 0LL;
  }
  v24 = 0LL;
  v21 = 0LL;
  if ( ProcAddress && v9 )
  {
    v21 = 0x200000001LL;
    v10 = ProcAddress(L"System", a1, &v21, &v24);
    v11 = v24;
    v12 = v10;
    if ( v10 >= 0 )
    {
      if ( v24 && *(_DWORD *)(v24 + 8) == 2 )
      {
        if ( (_DWORD)v3 )
        {
          if ( (unsigned int)v3 <= 0x7FFFFFFF )
          {
            v13 = *(_WORD **)(v24 + 16);
            v14 = 2147483646LL;
            v15 = v3;
            do
            {
              if ( !v14 )
              {
                break;
              }
              if ( !*v13 )
              {
                break;
              }
              *pvData++ = *v13++;
              --v14;
              --v15;
            }
            while ( v15 );
            v16 = pvData - 1;
            if ( v15 )
            {
              v16 = pvData;
            }
            a3 = -v15;
            v12 = a3 == 0 ? 0x8007007A : 0;
            *v16 = 0;
          }
          else
          {
            v12 = -2147024809;
            *pvData = 0;
          }
        }
        else
        {
          v12 = -2147024809;
        }
      }
      else
      {
        v12 = -2147024883;
      }
    }
  }
  else
  {
    if ( (unsigned int)_o__wcsicmp(a1, (__int64)L"ConfigureMicrosoft365UploadEndpoint") )
    {
      v12 = -2147024809;
    }
    else
    {
      pcbData = 2 * v3;
      ValueW = RegGetValueW(
                 HKEY_LOCAL_MACHINE,
                 L"Software\\Policies\\Microsoft\\Windows\\DataCollection",
                 L"ConfigureMicrosoft365UploadEndpoint",
                 2u,
                 0LL,
                 pvData,
                 &pcbData);
      v12 = ValueW;
      if ( ValueW > 0 )
      {
        v12 = (unsigned __int16)ValueW | 0x80070000;
      }
    }
    v11 = v24;
  }
  if ( v11 )
  {
    v18 = v9(v11);
    if ( v18 < 0 )
    {
      wil::details::in1diag3::_Log_Hr(retaddr, 730LL, a3, (const char *)(unsigned int)v18);
    }
  }
  if ( v7 )
  {
    FreeLibrary(v7);
  }
  if ( (v12 & 0x80000000) != 0 )
  {
    v19 = 739LL;
LABEL_36:
    wil::details::in1diag3::Return_Hr(retaddr, v19, a3, (const char *)v12);
  }
  return v12;
}
