/*
 * XREFs of ?_GetNewFileInfoForNewObjectInfo@@YAXPEBUNEWOBJECTINFO@@PEAUNEWFILEINFO@@@Z @ 0x1804EB804
 * Callers:
 *     ?_GetNewInfoOnInvoke@CNewMenu@@AEAAPEAUNEWOBJECTINFO@@PEAU_CMINVOKECOMMANDINFO@@PEAU2@PEAUNEWFILEINFO@@@Z @ 0x1804EBB24 (-_GetNewInfoOnInvoke@CNewMenu@@AEAAPEAUNEWOBJECTINFO@@PEAU_CMINVOKECOMMANDINFO@@PEAU2@PEAUNEWFIL.c)
 * Callees:
 *     ?SHRegGetStringEx@@YAJPEAUHKEY__@@PEBG1HPEAGK@Z @ 0x180100C3C (-SHRegGetStringEx@@YAJPEAUHKEY__@@PEBG1HPEAGK@Z.c)
 *     ?SHRegValueExists@@YAHPEAUHKEY__@@PEBGPEAK@Z @ 0x180127BC0 (-SHRegValueExists@@YAHPEAUHKEY__@@PEBGPEAK@Z.c)
 *     ?SHRegAllocData@@YAJPEAUHKEY__@@PEBG1HPEAPEAXPEAK@Z @ 0x180131E80 (-SHRegAllocData@@YAJPEAUHKEY__@@PEBG1HPEAPEAXPEAK@Z.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 */

void __fastcall _GetNewFileInfoForNewObjectInfo(const WCHAR *a1, struct NEWFILEINFO *a2)
{
  HKEY *phkResult; // rdi
  HKEY v4; // rcx
  BYTE *v5; // rax
  DWORD cbData; // [rsp+30h] [rbp-248h] BYREF
  DWORD Type[3]; // [rsp+34h] [rbp-244h] BYREF
  unsigned __int16 v8[264]; // [rsp+40h] [rbp-238h] BYREF

  phkResult = (HKEY *)((char *)a2 + 48);
  if ( *((_QWORD *)a2 + 6) || !RegOpenKeyExW(HKEY_CLASSES_ROOT, a1 + 334, 0, 0x20019u, phkResult) )
  {
    v4 = *phkResult;
    Type[0] = 0;
    cbData = 0;
    if ( !SHRegGetStringEx(v4, 0LL, L"Handler", 2u, v8, 0x104u) )
      SHExtCoCreateInstanceString(v8, 0LL, 2LL, &GUID_01b8912e_05cd_4eb2_8b4b_9112e8c2a8be, (char *)a2 + 56);
    if ( (unsigned int)SHRegAllocData(*phkResult, 0LL, L"FileName", 2u, (void **)a2 + 1) )
    {
      if ( (unsigned int)SHRegAllocData(*phkResult, 0LL, L"Command", 2u, (void **)a2 + 1) )
      {
        if ( RegQueryValueExA(*((HKEY *)a2 + 6), "Data", 0LL, Type, 0LL, &cbData) || !cbData )
        {
          if ( SHRegValueExists(*((HKEY *)a2 + 6), L"NullFile", 0LL) )
          {
            *(_DWORD *)a2 = 3;
          }
          else if ( SHRegValueExists(*((HKEY *)a2 + 6), L"Directory", 0LL) )
          {
            *(_DWORD *)a2 = 5;
          }
        }
        else
        {
          v5 = (BYTE *)CoTaskMemAlloc(cbData);
          *((_QWORD *)a2 + 1) = v5;
          if ( v5 )
          {
            *((_DWORD *)a2 + 4) = cbData;
            *(_DWORD *)a2 = 1;
            RegQueryValueExA(*((HKEY *)a2 + 6), "Data", 0LL, Type, v5, &cbData);
            if ( Type[0] == 1 )
              --*((_DWORD *)a2 + 4);
          }
        }
      }
      else
      {
        *(_DWORD *)a2 = 4;
      }
    }
    else
    {
      *(_DWORD *)a2 = 2;
    }
  }
}
