/*
 * XREFs of ??4CAudioProcessorRTCoreData@@QEAAXAEAV0@@Z
 * Callers:
 *     ?NonRTCancelSafePointer@?$CRealTimeSafeStruct@VCAudioProcessorRTCoreData@@$00@@QEAAXXZ
 *     ?NonRTGrabSafePointer@?$CRealTimeSafeStruct@VCAudioProcessorRTCoreData@@$00@@QEAAPEAVCAudioProcessorRTCoreData@@XZ
 *     ?SwapRTPointer@?$CRealTimeSafeStruct@VCAudioProcessorRTCoreData@@$00@@IEAAJXZ
 * Callees:
 *     ??_H@YAXPEAX_K1P6APEAX0@Z@Z
 *     ??_U@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     ?AtlThrowImpl@ATL@@YAXJ@Z
 *     ?Attach@?$CAutoArrayPtr@PEAUAPO_CONNECTION_PROPERTY_V_INTERNAL@@@@QEAAXPEAPEAUAPO_CONNECTION_PROPERTY_V_INTERNAL@@@Z
 */

void __fastcall CAudioProcessorRTCoreData::operator=(__int64 a1, unsigned int *a2)
{
  unsigned int v2; // eax
  unsigned int v4; // esi
  __int64 v6; // rax
  unsigned __int64 v7; // kr00_8
  char *v8; // rax
  char *v9; // rdi
  unsigned int i; // edx
  __int64 v11; // rax
  __int64 v12; // rcx
  __int128 v13; // xmm0
  __int128 v14; // xmm1
  __int128 v15; // xmm2
  __int128 v16; // xmm3
  __int64 v17; // rax
  _QWORD *v18; // rdi
  unsigned __int64 v19; // rcx
  __int64 v20; // rax
  void *v21; // rax
  __int64 j; // r8
  unsigned int v23; // eax
  __int64 *v24; // rsi
  unsigned int v25; // ebp
  __int64 v26; // rax
  unsigned __int64 v27; // kr10_8
  char *v28; // rax
  char *v29; // rdi
  __int64 k; // rdx
  __int64 v31; // rax
  __int64 v32; // rcx
  __int128 v33; // xmm0
  __int64 v34; // xmm1_8
  __int64 v35; // rax
  unsigned int v36; // eax
  __int64 *v37; // rsi
  unsigned int v38; // ebp
  __int64 v39; // rax
  unsigned __int64 v40; // kr20_8
  char *v41; // rax
  char *v42; // rdi
  __int64 m; // rdx
  __int64 v44; // rax
  __int64 v45; // rcx
  __int128 v46; // xmm0
  __int64 v47; // xmm1_8
  __int64 v48; // rax

  v2 = *a2;
  *(_DWORD *)a1 = *a2;
  v4 = v2;
  v7 = v2;
  v6 = (unsigned __int64)v2 << 6;
  if ( !is_mul_ok(v7, 0x40uLL) )
  {
    v6 = -1LL;
  }
  v8 = (char *)operator new[](v6, (const struct std::nothrow_t *)&std::nothrow);
  v9 = v8;
  if ( v8 )
  {
    `vector constructor iterator'(
      v8,
      64LL,
      v4,
      (void (__fastcall *)(char *))CAudioProcessorRTCoreData::ApoEntry::ApoEntry);
  }
  else
  {
    v9 = 0LL;
  }
  CAutoArrayPtr<APO_CONNECTION_PROPERTY_V_INTERNAL *>::Attach((void **)(a1 + 8), v9);
  if ( !*(_QWORD *)(a1 + 8) )
  {
    goto LABEL_31;
  }
  for ( i = 0; i < *(_DWORD *)a1; *(_OWORD *)(v17 + v12 + 48) = v16 )
  {
    v11 = *((_QWORD *)a2 + 1);
    v12 = i++;
    v12 <<= 6;
    v13 = *(_OWORD *)(v11 + v12);
    v14 = *(_OWORD *)(v11 + v12 + 16);
    v15 = *(_OWORD *)(v11 + v12 + 32);
    v16 = *(_OWORD *)(v11 + v12 + 48);
    v17 = *(_QWORD *)(a1 + 8);
    *(_OWORD *)(v17 + v12) = v13;
    *(_OWORD *)(v17 + v12 + 16) = v14;
    *(_OWORD *)(v17 + v12 + 32) = v15;
  }
  v18 = (_QWORD *)(a1 + 24);
  v19 = a2[4];
  *(_DWORD *)(a1 + 16) = v19;
  v20 = 8 * v19;
  if ( !is_mul_ok(v19, 8uLL) )
  {
    v20 = -1LL;
  }
  v21 = operator new[](v20, (const struct std::nothrow_t *)&std::nothrow);
  CAutoArrayPtr<APO_CONNECTION_PROPERTY_V_INTERNAL *>::Attach((void **)(a1 + 24), v21);
  if ( !*v18 )
  {
    goto LABEL_31;
  }
  for ( j = 0LL; (unsigned int)j < *(_DWORD *)(a1 + 16); j = (unsigned int)(j + 1) )
  {
    *(_QWORD *)(*v18 + 8 * j) = *(_QWORD *)(*((_QWORD *)a2 + 3) + 8 * j);
  }
  v23 = a2[8];
  v24 = (__int64 *)(a1 + 40);
  *(_DWORD *)(a1 + 32) = v23;
  v25 = v23;
  v27 = v23;
  v26 = 24LL * v23;
  if ( !is_mul_ok(v27, 0x18uLL) )
  {
    v26 = -1LL;
  }
  v28 = (char *)operator new[](v26, (const struct std::nothrow_t *)&std::nothrow);
  v29 = v28;
  if ( v28 )
  {
    `vector constructor iterator'(
      v28,
      24LL,
      v25,
      (void (__fastcall *)(char *))CAudioProcessorRTCoreData::EndpointAndAttachedConnection::EndpointAndAttachedConnection);
  }
  else
  {
    v29 = 0LL;
  }
  CAutoArrayPtr<APO_CONNECTION_PROPERTY_V_INTERNAL *>::Attach((void **)(a1 + 40), v29);
  if ( !*v24 )
  {
    goto LABEL_31;
  }
  for ( k = 0LL; (unsigned int)k < *(_DWORD *)(a1 + 32); *(_QWORD *)(v35 + 8 * v32 + 16) = v34 )
  {
    v31 = *((_QWORD *)a2 + 5);
    v32 = 3 * k;
    k = (unsigned int)(k + 1);
    v33 = *(_OWORD *)(v31 + 8 * v32);
    v34 = *(_QWORD *)(v31 + 8 * v32 + 16);
    v35 = *v24;
    *(_OWORD *)(v35 + 8 * v32) = v33;
  }
  v36 = a2[12];
  v37 = (__int64 *)(a1 + 56);
  *(_DWORD *)(a1 + 48) = v36;
  v38 = v36;
  v40 = v36;
  v39 = 24LL * v36;
  if ( !is_mul_ok(v40, 0x18uLL) )
  {
    v39 = -1LL;
  }
  v41 = (char *)operator new[](v39, (const struct std::nothrow_t *)&std::nothrow);
  v42 = v41;
  if ( v41 )
  {
    `vector constructor iterator'(
      v41,
      24LL,
      v38,
      (void (__fastcall *)(char *))CAudioProcessorRTCoreData::EndpointAndAttachedConnection::EndpointAndAttachedConnection);
  }
  else
  {
    v42 = 0LL;
  }
  CAutoArrayPtr<APO_CONNECTION_PROPERTY_V_INTERNAL *>::Attach((void **)(a1 + 56), v42);
  if ( !*v37 )
  {
LABEL_31:
    ATL::AtlThrowImpl(-2147024882);
  }
  for ( m = 0LL; (unsigned int)m < *(_DWORD *)(a1 + 48); *(_QWORD *)(v48 + 8 * v45 + 16) = v47 )
  {
    v44 = *((_QWORD *)a2 + 7);
    v45 = 3 * m;
    m = (unsigned int)(m + 1);
    v46 = *(_OWORD *)(v44 + 8 * v45);
    v47 = *(_QWORD *)(v44 + 8 * v45 + 16);
    v48 = *v37;
    *(_OWORD *)(v48 + 8 * v45) = v46;
  }
}
