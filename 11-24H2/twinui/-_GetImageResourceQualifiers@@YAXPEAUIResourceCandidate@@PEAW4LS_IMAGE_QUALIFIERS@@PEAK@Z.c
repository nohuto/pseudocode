/*
 * XREFs of ?_GetImageResourceQualifiers@@YAXPEAUIResourceCandidate@@PEAW4LS_IMAGE_QUALIFIERS@@PEAK@Z @ 0x180391DAC
 * Callers:
 *     ?GetMRTFilePath@@YAJPEBG0PEAPEAGPEAW4LS_IMAGE_QUALIFIERS@@PEAK@Z @ 0x180390810 (-GetMRTFilePath@@YAJPEBG0PEAPEAGPEAW4LS_IMAGE_QUALIFIERS@@PEAK@Z.c)
 * Callees:
 *     CoTaskMemFree_0 @ 0x1801126A9 (CoTaskMemFree_0.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803C5010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

void __fastcall _GetImageResourceQualifiers(
        struct IResourceCandidate *a1,
        enum LS_IMAGE_QUALIFIERS *a2,
        unsigned int *a3)
{
  unsigned int i; // edi
  __int64 v7; // rax
  int (__fastcall *v8)(struct IResourceCandidate *, _QWORD, LPCWCH *); // rax
  int v9; // eax
  LPCWCH lpString1[2]; // [rsp+30h] [rbp-30h] BYREF
  __int128 v11; // [rsp+40h] [rbp-20h]
  __int64 v12; // [rsp+50h] [rbp-10h]
  unsigned int v13; // [rsp+80h] [rbp+20h] BYREF

  *(_DWORD *)a2 = 0;
  v13 = 0;
  *a3 = 100;
  if ( (*(int (__fastcall **)(struct IResourceCandidate *, unsigned int *))(*(_QWORD *)a1 + 48LL))(a1, &v13) >= 0 )
  {
    for ( i = 0; !*(_DWORD *)a2; ++i )
    {
      if ( i >= v13 )
        break;
      v12 = 0LL;
      v7 = *(_QWORD *)a1;
      *(_OWORD *)lpString1 = 0LL;
      v8 = *(int (__fastcall **)(struct IResourceCandidate *, _QWORD, LPCWCH *))(v7 + 56);
      v11 = 0LL;
      if ( v8(a1, i, lpString1) >= 0 )
      {
        if ( CompareStringOrdinal(lpString1[0], -1, L"contrast", -1, 1) == 2
          && CompareStringOrdinal(lpString1[1], -1, L"white", -1, 1) == 2 )
        {
          *(_DWORD *)a2 |= 1u;
        }
        else if ( CompareStringOrdinal(lpString1[0], -1, L"scale", -1, 1) == 2 )
        {
          v9 = StrToIntW(lpString1[1]);
          *a3 = v9;
          if ( v9 )
            *(_DWORD *)a2 |= 2u;
          else
            *a3 = 100;
        }
        CoTaskMemFree_0((LPVOID)lpString1[0]);
        CoTaskMemFree_0((LPVOID)lpString1[1]);
      }
    }
  }
}
