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

__int64 __fastcall DrvDxgkUpgradeLegacyDpiSettings(__int64 a1, _DWORD *a2)
{
  unsigned int v4; // esi
  __int64 v6; // rbx
  __int64 v7; // rdx
  __int64 v8; // r8
  __int64 *i; // rdi
  int v10; // eax
  __int64 v11; // rcx
  __int64 v12; // rcx
  __int64 DxgkWin32kInterface; // rax
  int v14; // eax
  int v15; // esi
  _DWORD *v16; // rax
  _DWORD *v17; // rax
  int v18; // ecx
  signed int v19; // esi
  __int32 v20; // eax
  unsigned int v21; // ebx
  struct _LUID *v22; // rax
  int v23; // eax
  __int64 *v24; // [rsp+30h] [rbp-D0h] BYREF
  _ERESOURCE *v25; // [rsp+38h] [rbp-C8h] BYREF
  __m128i v26[6]; // [rsp+40h] [rbp-C0h] BYREF
  _DWORD v27[24]; // [rsp+A0h] [rbp-60h] BYREF

  *a2 = 0;
  v4 = -1073741275;
  if ( *(_DWORD *)(a1 + 4) )
  {
    return 0LL;
  }
  v6 = *(_QWORD *)(W32GetSessionState(a1) + 88);
  SEMOBJ<19>::SEMOBJ<19>(&v25, (_ERESOURCE **)v6);
  for ( i = *(__int64 **)(v6 + 3848); i; i = (__int64 *)*i )
  {
    v10 = i[5] & 0x401;
    v24 = i;
    if ( v10 == 1 )
    {
      v11 = i[321];
      if ( ((v11 + 4) & 0xFFFFFFFFFFFFFFFBuLL) != 0 && (*(_DWORD *)(v11 + 160) & 0x800000) != 0 )
      {
        memset(v27, 0, sizeof(v27));
        DxgkWin32kInterface = DxDdGetDxgkWin32kInterface(v12);
        v14 = (*(__int64 (__fastcall **)(__int64, _QWORD, _QWORD, _DWORD *))(DxgkWin32kInterface + 632))(
                a1,
                *(_QWORD *)(i[321] + 232),
                *(unsigned int *)(i[321] + 248),
                v27);
        v4 = v14;
        if ( v14 >= 0 )
        {
          memset(v26, 0, sizeof(v26));
          v26[0] = *(__m128i *)(i + 305);
          v26[1] = *(__m128i *)(i + 307);
          v26[2] = *(__m128i *)(i + 309);
          v26[3] = *(__m128i *)(i + 311);
          v26[4] = *(__m128i *)(i + 313);
          v26[5] = *(__m128i *)(i + 315);
          if ( v27[2] != _mm_srli_si128(*v26, 8).m128i_i32[1] )
          {
            v15 = 0;
            v16 = &DesktopScaleFactorCutoffs;
            do
            {
              if ( *v16 > v27[2] )
              {
                break;
              }
              ++v15;
              ++v16;
            }
            while ( (__int64)v16 < (__int64)&dword_14027AC64 );
            v17 = &DesktopScaleFactorCutoffs;
            v18 = 0;
            do
            {
              if ( *v17 > v26[0].m128i_i32[3] )
              {
                break;
              }
              ++v18;
              ++v17;
            }
            while ( (__int64)v17 < (__int64)&dword_14027AC64 );
            v19 = v15 - v18;
            v20 = v19;
            if ( v26[5].m128i_i32[0] > v19 )
            {
              v20 = v26[5].m128i_i32[0];
            }
            if ( v20 >= v26[5].m128i_i32[2] )
            {
              v19 = v26[5].m128i_i32[2];
            }
            else if ( v26[5].m128i_i32[0] > v19 )
            {
              v19 = v26[5].m128i_i32[0];
            }
            v21 = *(_DWORD *)(i[321] + 248);
            v22 = PDEVOBJ::pAdapterLuid((PDEVOBJ *)&v24);
            v23 = SetScaleFactorOverride(v22, v21, v19, (struct _DPI_INFORMATION *)v26);
            v4 = v23;
            if ( v23 < 0 )
            {
              WdLogSingleEntry3(2LL, v23, *(_QWORD *)(i[321] + 232), *(unsigned int *)(i[321] + 248));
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
          WdLogSingleEntry3(2LL, v14, *(_QWORD *)(i[321] + 232), *(unsigned int *)(i[321] + 248));
          WdLogGlobalForLineNumber = 29644;
        }
      }
    }
  }
  SEMOBJ<19>::vUnlock(&v25, v7, v8);
  return v4;
}
