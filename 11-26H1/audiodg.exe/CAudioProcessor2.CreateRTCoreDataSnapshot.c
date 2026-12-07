/*
 * XREFs of ?CreateRTCoreDataSnapshot@CAudioProcessor2@@AEAAJPEAVCProcessingData@@PEAV?$CAtlList@PEAVCConnectionNode@@VCConnectionNodeTraits@@@ATLRT@@@Z
 * Callers:
 *     ?CommitGraphChanges@CAudioProcessor2@@UEAAJ_K@Z
 * Callees:
 *     ??_H@YAXPEAX_K1P6APEAX0@Z@Z
 *     ??_U@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     ?Attach@?$CAutoArrayPtr@PEAUAPO_CONNECTION_PROPERTY_V_INTERNAL@@@@QEAAXPEAPEAUAPO_CONNECTION_PROPERTY_V_INTERNAL@@@Z
 *     ?GetNext@?$CAtlList@PEAVCConnectionNode@@VCConnectionNodeTraits@@@ATL@@QEAAAEAPEAVCConnectionNode@@AEAPEAU__POSITION@@@Z
 *     ?NonRTCancelSafePointer@?$CRealTimeSafeStruct@VCAudioProcessorRTCoreData@@$00@@QEAAXXZ
 *     ?NonRTGrabSafePointer@?$CRealTimeSafeStruct@VCAudioProcessorRTCoreData@@$00@@QEAAPEAVCAudioProcessorRTCoreData@@XZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?SwapRTPointer@?$CRealTimeSafeStruct@VCAudioProcessorRTCoreData@@$00@@IEAAJXZ
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CAudioProcessor2::CreateRTCoreDataSnapshot(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v6; // rdi
  __int64 v7; // rsi
  unsigned int v8; // eax
  unsigned int v9; // ebx
  __int64 v10; // rax
  unsigned __int64 v11; // kr00_8
  char *v12; // rax
  char *v13; // rbp
  __int64 *v14; // rbx
  __int64 v15; // rcx
  unsigned int i; // ebp
  _QWORD *Next; // rax
  __int64 v19; // r8
  unsigned __int64 v20; // rdx
  unsigned int v21; // eax
  int v22; // ecx
  unsigned int v23; // eax
  unsigned int v24; // ebp
  __int64 v25; // rax
  unsigned __int64 v26; // kr10_8
  char *v27; // rax
  char *v28; // rbx
  _QWORD *v29; // r14
  _QWORD *v30; // r9
  __int64 v31; // r10
  __int64 v32; // r8
  __int64 v33; // rdx
  unsigned int v34; // eax
  unsigned int v35; // ebx
  __int64 v36; // rax
  unsigned __int64 v37; // kr20_8
  char *v38; // rax
  char *v39; // rbp
  _QWORD *v40; // rbx
  _QWORD *v41; // r9
  __int64 v42; // r10
  __int64 v43; // r8
  __int64 v44; // rdx
  unsigned int v45; // eax
  __int64 v46; // rax
  unsigned __int64 v47; // kr30_8
  void *v48; // rax
  _QWORD *v49; // r9
  __int64 v50; // r10
  __int64 v51; // rax
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+0h]
  _QWORD *v53; // [rsp+80h] [rbp+8h] BYREF

  v6 = a1 + 832;
  v7 = CRealTimeSafeStruct<CAudioProcessorRTCoreData,1>::NonRTGrabSafePointer(a1 + 832);
  v8 = *(_DWORD *)(a2 + 16);
  *(_DWORD *)v7 = v8;
  v9 = v8;
  v11 = v8;
  v10 = (unsigned __int64)v8 << 6;
  if ( !is_mul_ok(v11, 0x40uLL) )
  {
    v10 = -1LL;
  }
  v12 = (char *)operator new[](v10, (const struct std::nothrow_t *)&std::nothrow);
  v13 = v12;
  if ( v12 )
  {
    `vector constructor iterator'(
      v12,
      64LL,
      v9,
      (void (__fastcall *)(char *))CAudioProcessorRTCoreData::ApoEntry::ApoEntry);
  }
  else
  {
    v13 = 0LL;
  }
  v14 = (__int64 *)(v7 + 8);
  CAutoArrayPtr<APO_CONNECTION_PROPERTY_V_INTERNAL *>::Attach((void **)(v7 + 8), v13);
  if ( !*(_QWORD *)(v7 + 8) )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      2455LL,
      (__int64)"avcore\\audiocore\\engine\\core\\processor\\audioprocessor2.cpp",
      (const char *)0x8007000ELL);
    CRealTimeSafeStruct<CAudioProcessorRTCoreData,1>::NonRTCancelSafePointer(v6);
    return 2147942414LL;
  }
  v53 = *(_QWORD **)a2;
  for ( i = 0; v53; ++i )
  {
    Next = ATL::CAtlList<CConnectionNode *,CConnectionNodeTraits>::GetNext(v15, &v53);
    v19 = *Next;
    v20 = (unsigned __int64)i << 6;
    *(_DWORD *)(v20 + *v14) = *(_DWORD *)(*Next + 192LL);
    *(_QWORD *)(*v14 + v20 + 8) = *(_QWORD *)(v19 + 184);
    *(_DWORD *)(*v14 + v20 + 16) = *(_DWORD *)(v19 + 224);
    *(_QWORD *)(*v14 + v20 + 24) = *(_QWORD *)(v19 + 216);
    v21 = *(_DWORD *)(v19 + 440);
    if ( v21 < 0x7FFFFFFF )
    {
      v22 = v21 < 2 ? 1094930515 : 1094930482;
    }
    else
    {
      v22 = 1094930505;
    }
    *(_DWORD *)(*v14 + v20 + 40) = v22;
    *(_OWORD *)(*v14 + v20 + 44) = *(_OWORD *)(v19 + 312);
    v15 = *v14;
    *(_QWORD *)(*v14 + v20 + 32) = *(_QWORD *)(v19 + 8);
  }
  v23 = *(_DWORD *)(a2 + 64);
  *(_DWORD *)(v7 + 32) = v23;
  v24 = v23;
  v26 = v23;
  v25 = 24LL * v23;
  if ( !is_mul_ok(v26, 0x18uLL) )
  {
    v25 = -1LL;
  }
  v27 = (char *)operator new[](v25, (const struct std::nothrow_t *)&std::nothrow);
  v28 = v27;
  if ( v27 )
  {
    `vector constructor iterator'(
      v27,
      24LL,
      v24,
      (void (__fastcall *)(char *))CAudioProcessorRTCoreData::EndpointAndAttachedConnection::EndpointAndAttachedConnection);
  }
  else
  {
    v28 = 0LL;
  }
  v29 = (_QWORD *)(v7 + 40);
  CAutoArrayPtr<APO_CONNECTION_PROPERTY_V_INTERNAL *>::Attach((void **)(v7 + 40), v28);
  if ( !*(_QWORD *)(v7 + 40) )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      2488LL,
      (__int64)"avcore\\audiocore\\engine\\core\\processor\\audioprocessor2.cpp",
      (const char *)0x8007000ELL);
    CRealTimeSafeStruct<CAudioProcessorRTCoreData,1>::NonRTCancelSafePointer(v6);
    return 2147942414LL;
  }
  v30 = *(_QWORD **)(a2 + 48);
  v31 = 0LL;
  while ( v30 )
  {
    v32 = v30[2];
    v30 = (_QWORD *)*v30;
    v33 = 3 * v31;
    *(_QWORD *)(*v29 + 8 * v33) = *(_QWORD *)(v32 + 112);
    *(_QWORD *)(*v29 + 8 * v33 + 8) = *(_QWORD *)(v32 + 128);
    *(_DWORD *)(*v29 + 8 * v33 + 16) = *(_DWORD *)(v32 + 52);
    v31 = (unsigned int)(v31 + 1);
  }
  v34 = *(_DWORD *)(a2 + 112);
  *(_DWORD *)(v7 + 48) = v34;
  v35 = v34;
  v37 = v34;
  v36 = 24LL * v34;
  if ( !is_mul_ok(v37, 0x18uLL) )
  {
    v36 = -1LL;
  }
  v38 = (char *)operator new[](v36, (const struct std::nothrow_t *)&std::nothrow);
  v39 = v38;
  if ( v38 )
  {
    `vector constructor iterator'(
      v38,
      24LL,
      v35,
      (void (__fastcall *)(char *))CAudioProcessorRTCoreData::EndpointAndAttachedConnection::EndpointAndAttachedConnection);
  }
  else
  {
    v39 = 0LL;
  }
  v40 = (_QWORD *)(v7 + 56);
  CAutoArrayPtr<APO_CONNECTION_PROPERTY_V_INTERNAL *>::Attach((void **)(v7 + 56), v39);
  if ( !*(_QWORD *)(v7 + 56) )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      2505LL,
      (__int64)"avcore\\audiocore\\engine\\core\\processor\\audioprocessor2.cpp",
      (const char *)0x8007000ELL);
    CRealTimeSafeStruct<CAudioProcessorRTCoreData,1>::NonRTCancelSafePointer(v6);
    return 2147942414LL;
  }
  v41 = *(_QWORD **)(a2 + 96);
  v42 = 0LL;
  while ( v41 )
  {
    v43 = v41[2];
    v41 = (_QWORD *)*v41;
    v44 = 3 * v42;
    *(_QWORD *)(*v40 + 8 * v44) = *(_QWORD *)(v43 + 112);
    *(_QWORD *)(*v40 + 8 * v44 + 8) = *(_QWORD *)(v43 + 136);
    *(_DWORD *)(*v40 + 8 * v44 + 16) = *(_DWORD *)(v43 + 52);
    v42 = (unsigned int)(v42 + 1);
  }
  v45 = *(_DWORD *)(a3 + 16);
  *(_DWORD *)(v7 + 16) = v45;
  v47 = v45;
  v46 = 8LL * v45;
  if ( !is_mul_ok(v47, 8uLL) )
  {
    v46 = -1LL;
  }
  v48 = operator new[](v46, (const struct std::nothrow_t *)&std::nothrow);
  CAutoArrayPtr<APO_CONNECTION_PROPERTY_V_INTERNAL *>::Attach((void **)(v7 + 24), v48);
  if ( !*(_QWORD *)(v7 + 24) )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      2521LL,
      (__int64)"avcore\\audiocore\\engine\\core\\processor\\audioprocessor2.cpp",
      (const char *)0x8007000ELL);
    CRealTimeSafeStruct<CAudioProcessorRTCoreData,1>::NonRTCancelSafePointer(v6);
    return 2147942414LL;
  }
  v49 = *(_QWORD **)a3;
  v50 = 0LL;
  while ( v49 )
  {
    v51 = v49[2];
    v49 = (_QWORD *)*v49;
    *(_QWORD *)(*(_QWORD *)(v7 + 24) + 8 * v50) = *(_QWORD *)(v51 + 112);
    v50 = (unsigned int)(v50 + 1);
  }
  CRealTimeSafeStruct<CAudioProcessorRTCoreData,1>::SwapRTPointer(v6);
  LeaveCriticalSection((LPCRITICAL_SECTION)(a1 + 1008));
  return 0LL;
}
