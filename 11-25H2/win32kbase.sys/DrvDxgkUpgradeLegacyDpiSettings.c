/*
 * XREFs of DrvDxgkUpgradeLegacyDpiSettings
 * Callers:
 *     <none>
 * Callees:
 *     ??0?$SEMOBJ@$0BD@@@QEAA@AEAUSESSION_GLOBALS@Base@Gre@@@Z
 *     ?pAdapterLuid@PDEVOBJ@@QEAAPEAU_LUID@@XZ
 *     ?SetScaleFactorOverride@@YAJAEAU_LUID@@IHPEAU_DPI_INFORMATION@@@Z
 *     ?vUnlock@?$SEMOBJ@$0BD@@@QEAAXXZ
 *     __security_check_cookie
 *     _guard_dispatch_icall
 *     memset
 */

__int64 __fastcall DrvDxgkUpgradeLegacyDpiSettings(__int64 a1, _DWORD *a2, __int64 a3, __int64 a4)
{
  unsigned int v6; // esi
  __int64 v8; // rbx
  __int64 v9; // rdx
  __int64 v10; // r8
  __int64 *i; // rdi
  int v12; // eax
  __int64 v13; // rcx
  __int64 v14; // rcx
  __int64 DxgkWin32kInterface; // rax
  int v16; // eax
  int v17; // esi
  _DWORD *v18; // rax
  _DWORD *v19; // rax
  int v20; // ecx
  signed int v21; // esi
  __int32 v22; // eax
  unsigned int v23; // ebx
  struct _LUID *v24; // rax
  int v25; // eax
  __int64 *v26; // [rsp+30h] [rbp-D0h] BYREF
  _ERESOURCE *v27; // [rsp+38h] [rbp-C8h] BYREF
  __m128i v28[6]; // [rsp+40h] [rbp-C0h] BYREF
  _DWORD v29[24]; // [rsp+A0h] [rbp-60h] BYREF

  *a2 = 0;
  v6 = -1073741275;
  if ( *(_DWORD *)(a1 + 4) )
  {
    return 0LL;
  }
  v8 = *(_QWORD *)(W32GetSessionState(a1, a2, a3, a4) + 88);
  SEMOBJ<19>::SEMOBJ<19>(&v27, (_ERESOURCE **)v8);
  for ( i = *(__int64 **)(v8 + 3848); i; i = (__int64 *)*i )
  {
    v12 = i[5] & 0x401;
    v26 = i;
    if ( v12 == 1 )
    {
      v13 = i[321];
      if ( ((v13 + 4) & 0xFFFFFFFFFFFFFFFBuLL) != 0 && (*(_DWORD *)(v13 + 160) & 0x800000) != 0 )
      {
        memset(v29, 0, sizeof(v29));
        DxgkWin32kInterface = DxDdGetDxgkWin32kInterface(v14);
        v16 = (*(__int64 (__fastcall **)(__int64, _QWORD, _QWORD, _DWORD *))(DxgkWin32kInterface + 632))(
                a1,
                *(_QWORD *)(i[321] + 232),
                *(unsigned int *)(i[321] + 248),
                v29);
        v6 = v16;
        if ( v16 >= 0 )
        {
          memset(v28, 0, sizeof(v28));
          v28[0] = *(__m128i *)(i + 305);
          v28[1] = *(__m128i *)(i + 307);
          v28[2] = *(__m128i *)(i + 309);
          v28[3] = *(__m128i *)(i + 311);
          v28[4] = *(__m128i *)(i + 313);
          v28[5] = *(__m128i *)(i + 315);
          if ( v29[2] != _mm_srli_si128(*v28, 8).m128i_i32[1] )
          {
            v17 = 0;
            v18 = &DesktopScaleFactorCutoffs;
            do
            {
              if ( *v18 > v29[2] )
              {
                break;
              }
              ++v17;
              ++v18;
            }
            while ( (__int64)v18 < (__int64)&dword_14027BC84 );
            v19 = &DesktopScaleFactorCutoffs;
            v20 = 0;
            do
            {
              if ( *v19 > v28[0].m128i_i32[3] )
              {
                break;
              }
              ++v20;
              ++v19;
            }
            while ( (__int64)v19 < (__int64)&dword_14027BC84 );
            v21 = v17 - v20;
            v22 = v21;
            if ( v28[5].m128i_i32[0] > v21 )
            {
              v22 = v28[5].m128i_i32[0];
            }
            if ( v22 >= v28[5].m128i_i32[2] )
            {
              v21 = v28[5].m128i_i32[2];
            }
            else if ( v28[5].m128i_i32[0] > v21 )
            {
              v21 = v28[5].m128i_i32[0];
            }
            v23 = *(_DWORD *)(i[321] + 248);
            v24 = PDEVOBJ::pAdapterLuid((PDEVOBJ *)&v26);
            v25 = SetScaleFactorOverride(v24, v23, v21, (struct _DPI_INFORMATION *)v28);
            v6 = v25;
            if ( v25 < 0 )
            {
              WdLogSingleEntry3(2LL, v25, *(_QWORD *)(i[321] + 232), *(unsigned int *)(i[321] + 248));
              WdLogGlobalForLineNumber = 29691;
            }
            else
            {
              *a2 = 1;
            }
          }
        }
        else
        {
          WdLogSingleEntry3(2LL, v16, *(_QWORD *)(i[321] + 232), *(unsigned int *)(i[321] + 248));
          WdLogGlobalForLineNumber = 29644;
        }
      }
    }
  }
  SEMOBJ<19>::vUnlock(&v27, v9, v10);
  return v6;
}
