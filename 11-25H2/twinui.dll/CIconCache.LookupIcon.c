/*
 * XREFs of ?LookupIcon@CIconCache@@QEAAJPEAVAppInfo@@PEBGPEAPEAUHICON__@@@Z
 * Callers:
 *     ?Initialize@CAccountWidget@@IEAAJPEAVCIconCache@@IPEAVAppInfo@@W4ACCOUNT_CMD_TYPE@@PEBG333W4tagACCOUNTSTATE@@W4ACCOUNT_ACTION@@@Z
 * Callees:
 *     ?_Free@?$NativeString@V?$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ
 *     ?_Initialize@?$NativeString@V?$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z
 *     ?CreateIconFromImagePath@@YAJPEAVAppInfo@@PEBGPEAPEAUHICON__@@@Z
 *     ?Release@?$CTSmartObj@PEAUHICON__@@V?$CAutoHandle_Policy@PEAUHICON__@@@@@@QEAAXXZ
 */

__int64 __fastcall CIconCache::LookupIcon(CIconCache *this, struct AppInfo *a2, WCHAR *a3, HICON *a4)
{
  int IconFromImagePath; // edi
  unsigned int i; // esi
  HICON v10; // rdx
  HICON v11; // rsi
  unsigned int v12; // eax
  PVOID Reserved1; // rdx
  __int64 v14; // rcx
  __int64 v15; // rax
  __int64 v16; // rcx
  __int64 v17; // rax
  HICON v18; // rax
  HSTRING_HEADER v20; // [rsp+20h] [rbp-20h] BYREF
  HICON v21; // [rsp+70h] [rbp+30h] BYREF

  *a4 = 0LL;
  IconFromImagePath = 0;
  if ( *(_QWORD *)this && a3 && *a3 )
  {
    for ( i = 0; i < *((_DWORD *)this + 3); ++i )
    {
      if ( !(unsigned int)_o__wcsicmp((__int64)a3, *(_QWORD *)(*(_QWORD *)this + 16LL * i)) )
      {
        break;
      }
    }
    if ( i == *((_DWORD *)this + 3) )
    {
      IconFromImagePath = CreateIconFromImagePath(a2, a3, a4);
      if ( IconFromImagePath >= 0 )
      {
        v10 = *a4;
        v21 = 0LL;
        memset(&v20, 0, sizeof(v20));
        v11 = DuplicateIcon(0LL, v10);
        if ( v11 )
        {
          CTSmartObj<HICON__ *,CAutoHandle_Policy<HICON__ *>>::Release(&v21);
          v21 = v11;
          if ( (int)Windows::Internal::NativeString<Windows::Internal::LocalMemPolicy<unsigned short>>::_Initialize(
                      (__int64)&v20,
                      (char *)a3,
                      0xFFFFFFFFFFFFFFFFuLL) >= 0 )
          {
            v12 = *((_DWORD *)this + 3);
            if ( v12 != *((_DWORD *)this + 2) )
            {
              Reserved1 = v20.Reserved.Reserved1;
              v14 = v12;
              v15 = *(_QWORD *)this;
              memset(&v20, 0, sizeof(v20));
              *(_QWORD *)(v15 + 16 * v14) = Reserved1;
              v16 = *((unsigned int *)this + 3);
              v17 = *(_QWORD *)this;
              v21 = 0LL;
              *(_QWORD *)(v17 + 16 * v16 + 8) = v11;
              ++*((_DWORD *)this + 3);
            }
          }
        }
        Windows::Internal::NativeString<Windows::Internal::LocalMemPolicy<unsigned short>>::_Free(&v20);
        CTSmartObj<HICON__ *,CAutoHandle_Policy<HICON__ *>>::Release(&v21);
      }
    }
    else
    {
      v18 = DuplicateIcon(0LL, *(HICON *)(*(_QWORD *)this + 16LL * i + 8));
      *a4 = v18;
      if ( !v18 )
      {
        return (unsigned int)-2147024882;
      }
    }
  }
  else
  {
    return (unsigned int)-2147221497;
  }
  return (unsigned int)IconFromImagePath;
}
