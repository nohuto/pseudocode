/*
 * XREFs of RegCopyTreeW @ 0x18006CAA0
 * Callers:
 *     <none>
 * Callees:
 *     RegCloseKey @ 0x18005B490 (RegCloseKey.c)
 *     RegOpenKeyExInternalW @ 0x18005B770 (RegOpenKeyExInternalW.c)
 *     RegEnumKeyExW @ 0x18006CD80 (RegEnumKeyExW.c)
 *     DuplicateKey @ 0x18006CF50 (DuplicateKey.c)
 *     memset_0 @ 0x180130ADB (memset_0.c)
 */

LSTATUS __stdcall RegCopyTreeW(HKEY hKeySrc, LPCWSTR lpSubKey, HKEY hKeyDest)
{
  HANDLE *Heap; // rax
  HANDLE *v7; // rbx
  PVOID v8; // r12
  int v9; // esi
  LSTATUS v10; // r14d
  DWORD v11; // edx
  HKEY v12; // rcx
  LSTATUS v13; // eax
  int v14; // eax
  DWORD cchName; // [rsp+88h] [rbp+20h] BYREF

  Heap = (HANDLE *)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, 0x3000uLL);
  v7 = Heap;
  if ( !Heap )
    return 8;
  memset_0(Heap, 0, 0x3000uLL);
  v8 = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, 0x202uLL);
  if ( v8 )
  {
    v7[1] = hKeyDest;
    if ( lpSubKey && *lpSubKey )
    {
      v10 = RegOpenKeyExInternalW(hKeySrc, lpSubKey, 8u, 0x2000000u, v7, 0LL);
      if ( v10 )
      {
LABEL_21:
        if ( *lpSubKey )
          RegCloseKey((HKEY)*v7);
LABEL_23:
        RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v8);
        RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v7);
        return v10;
      }
    }
    else
    {
      *v7 = hKeySrc;
    }
    v9 = 0;
    v10 = DuplicateKey(*v7, hKeyDest, 0LL, 0LL, 0LL);
    if ( !v10 )
    {
      while ( v9 >= 0 )
      {
        cchName = 256;
        v11 = (DWORD)v7[3 * v9 + 2];
        v12 = (HKEY)v7[3 * v9];
        LODWORD(v7[3 * v9 + 2]) = v11 + 1;
        v13 = RegEnumKeyExW(v12, v11, (LPWSTR)v8, &cchName, 0LL, 0LL, 0LL, 0LL);
        v10 = v13;
        if ( v13 == 259 )
        {
          if ( v9 > 0 )
          {
            RegCloseKey((HKEY)v7[3 * v9]);
            RegCloseKey((HKEY)v7[3 * v9 + 1]);
            v7[3 * v9] = 0LL;
            v7[3 * v9 + 1] = 0LL;
            LODWORD(v7[3 * v9 + 2]) = 0;
          }
          v10 = 0;
          v14 = -1;
        }
        else
        {
          if ( v13 )
            goto LABEL_18;
          if ( v9 + 1 >= 512 )
          {
            v10 = 8;
LABEL_18:
            while ( v9 > 0 )
            {
              RegCloseKey((HKEY)v7[3 * (unsigned int)v9]);
              RegCloseKey((HKEY)v7[3 * (unsigned int)v9-- + 1]);
            }
            break;
          }
          *((_WORD *)v8 + cchName) = 0;
          v10 = DuplicateKey(v7[3 * v9], v7[3 * v9 + 1], v8, &v7[3 * v9 + 3], &v7[3 * v9 + 4]);
          if ( v10 )
            goto LABEL_18;
          v14 = 1;
        }
        v9 += v14;
      }
    }
    if ( !lpSubKey )
      goto LABEL_23;
    goto LABEL_21;
  }
  RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v7);
  return 8;
}
