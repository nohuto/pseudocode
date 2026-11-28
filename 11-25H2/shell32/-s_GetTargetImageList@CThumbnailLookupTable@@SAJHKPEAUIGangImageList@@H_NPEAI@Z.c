/*
 * XREFs of ?s_GetTargetImageList@CThumbnailLookupTable@@SAJHKPEAUIGangImageList@@H_NPEAI@Z @ 0x180057F5C
 * Callers:
 *     ?GetTargetImageList@CThumbnailLookupTable@@QEAAJH_NPEAI@Z @ 0x180057D80 (-GetTargetImageList@CThumbnailLookupTable@@QEAAJH_NPEAI@Z.c)
 *     ?_GetTargetILAndLoadSize@CImagePrefetchWorkItem@@AEAAJHHPEAIPEAH1@Z @ 0x1803A8FEC (-_GetTargetILAndLoadSize@CImagePrefetchWorkItem@@AEAAJHHPEAIPEAH1@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CThumbnailLookupTable::s_GetTargetImageList(
        unsigned int a1,
        unsigned int a2,
        struct IGangImageList *a3,
        int a4,
        bool a5,
        unsigned int *a6)
{
  int v8; // ebx
  int v9; // esi
  unsigned int *v10; // r14
  bool v11; // di
  __int64 v12; // rdx
  __int64 v13; // rdx
  int v16; // [rsp+34h] [rbp-2Ch] BYREF
  int v17; // [rsp+38h] [rbp-28h] BYREF
  __int64 v18; // [rsp+40h] [rbp-20h] BYREF
  _DWORD v19[4]; // [rsp+48h] [rbp-18h] BYREF

  v8 = 0;
  *a6 = 0;
  if ( a2 > 2 )
  {
    v8 = (*(__int64 (__fastcall **)(struct IGangImageList *, _QWORD, _QWORD, __int64, _DWORD *))(*(_QWORD *)a3 + 40LL))(
           a3,
           a1,
           0LL,
           3LL,
           v19);
    if ( v8 >= 0 )
    {
      v9 = 0;
      v10 = v19;
      while ( v8 >= 0 && v9 < 3 )
      {
        v11 = 1;
        v12 = *v10;
        if ( (_DWORD)v12 )
        {
          if ( (_DWORD)v12 != a2 - 1 )
            goto LABEL_15;
          v18 = 0LL;
          v8 = (*(__int64 (__fastcall **)(struct IGangImageList *, __int64, GUID *, __int64 *))(*(_QWORD *)a3 + 32LL))(
                 a3,
                 v12,
                 &GUID_192b9d83_50fc_457b_90a0_2b82a8b5dae1,
                 &v18);
          if ( v8 >= 0 )
          {
            v16 = 0;
            v17 = 0;
            v8 = (*(__int64 (__fastcall **)(__int64, int *, int *))(*(_QWORD *)v18 + 128LL))(v18, &v16, &v17);
            if ( v8 >= 0 )
              v11 = v16 > a4;
          }
          if ( v18 )
            (*(void (__fastcall **)(__int64, __int64, _QWORD))(*(_QWORD *)v18 + 16LL))(v18, v13, 0LL);
          if ( v11 )
          {
LABEL_15:
            *a6 = v19[v9];
            return (unsigned int)v8;
          }
        }
        ++v9;
        ++v10;
      }
    }
  }
  return (unsigned int)v8;
}
