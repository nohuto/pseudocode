/*
 * XREFs of PsmHostStateNotification2
 * Callers:
 *     <none>
 * Callees:
 *     ??$_delete@UModernResourceEnforcerWorkItem@ModernResourceEnforcer@@@tlx@@YAXPEAUModernResourceEnforcerWorkItem@ModernResourceEnforcer@@@Z
 *     ??0ModernResourceEnforcerWorkItem@ModernResourceEnforcer@@QEAA@XZ
 *     ??2@YAPEAX_K@Z
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 *     ?HampAllocateHeap@@YAPEAX_K@Z
 *     ?HampFreeHeap@@YAXPEAX@Z
 *     ?HampUtilStartLockTracking@@YAXPEAU_CEM_LOCK_TRACKER@@@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     CempLockTrackerClearForThread
 *     memcpy_0
 *     memmove_0
 *     memset_0
 */

void __fastcall PsmHostStateNotification2(
        unsigned __int8 *Src,
        int a2,
        const wchar_t *a3,
        void *a4,
        __int64 *a5,
        unsigned int a6,
        int a7,
        int a8)
{
  int *v10; // r15
  unsigned __int64 v11; // rdi
  unsigned __int64 v12; // r14
  unsigned int v13; // r12d
  ULONG v14; // eax
  __int64 v15; // rsi
  ModernResourceEnforcer::ModernResourceEnforcerWorkItem *v16; // rax
  unsigned __int64 v17; // r9
  __int64 v18; // rax
  __int64 v19; // rbx
  int v20; // eax
  const wchar_t *v21; // rcx
  __int64 v22; // rax
  int v23; // eax
  char **v24; // r9
  char **v25; // r12
  __int64 v26; // rax
  unsigned __int64 v27; // rcx
  unsigned __int64 v28; // rax
  unsigned __int64 v29; // r14
  unsigned __int64 v30; // r14
  char *v31; // rax
  char *v32; // r15
  size_t v33; // rdi
  char *v34; // rdi
  char **v35; // rcx
  char *v36; // rax
  __int128 v37; // xmm1
  int v38; // eax
  __int128 v39; // xmm0
  __int128 v40; // xmm1
  _QWORD *v41; // rbx
  _QWORD *v42; // rcx
  size_t v43; // rdi
  _WORD *v44; // rcx
  size_t v45; // r12
  PVOID Heap; // rdi
  size_t v47; // r15
  void *v48; // rdx
  int v49; // [rsp+30h] [rbp-D0h] BYREF
  int v50; // [rsp+34h] [rbp-CCh]
  int v51; // [rsp+38h] [rbp-C8h] BYREF
  unsigned int v52; // [rsp+3Ch] [rbp-C4h] BYREF
  _DWORD v53[2]; // [rsp+40h] [rbp-C0h] BYREF
  void *v54; // [rsp+48h] [rbp-B8h]
  void *Srca; // [rsp+50h] [rbp-B0h]
  __int64 v56; // [rsp+58h] [rbp-A8h] BYREF
  EVENT_DESCRIPTOR EventDescriptor; // [rsp+60h] [rbp-A0h] BYREF
  _OWORD v58[4]; // [rsp+70h] [rbp-90h] BYREF
  int v59; // [rsp+B0h] [rbp-50h]
  _BYTE v60[144]; // [rsp+C0h] [rbp-40h] BYREF
  _EVENT_DATA_DESCRIPTOR UserData; // [rsp+150h] [rbp+50h] BYREF
  void *v62; // [rsp+160h] [rbp+60h]
  int v63; // [rsp+168h] [rbp+68h]
  int v64; // [rsp+16Ch] [rbp+6Ch]
  const wchar_t *v65; // [rsp+170h] [rbp+70h]
  int v66; // [rsp+178h] [rbp+78h]
  int v67; // [rsp+17Ch] [rbp+7Ch]
  unsigned __int8 *v68; // [rsp+180h] [rbp+80h]
  int v69; // [rsp+188h] [rbp+88h]
  int v70; // [rsp+18Ch] [rbp+8Ch]
  _DWORD *v71; // [rsp+190h] [rbp+90h]
  __int64 v72; // [rsp+198h] [rbp+98h]
  unsigned int *v73; // [rsp+1A0h] [rbp+A0h]
  __int64 v74; // [rsp+1A8h] [rbp+A8h]
  int *v75; // [rsp+1B0h] [rbp+B0h]
  __int64 v76; // [rsp+1B8h] [rbp+B8h]
  __int64 *v77; // [rsp+1C0h] [rbp+C0h]
  __int64 v78; // [rsp+1C8h] [rbp+C8h]
  int *v79; // [rsp+1D0h] [rbp+D0h]
  __int64 v80; // [rsp+1D8h] [rbp+D8h]

  v50 = a2;
  Srca = a5;
  v54 = a4;
  v10 = (int *)a4;
  memset_0(v60, 0, 0x88uLL);
  v11 = -1LL;
  if ( (unsigned int)dword_1800E2278 > 4 && (byte_1800E2288 & 1) != 0 && (qword_1800E2290 & 1) == qword_1800E2290 )
  {
    v12 = a6;
    v13 = a8;
    v56 = *a5;
    v51 = *v10;
    v53[0] = v50;
    v79 = &v49;
    v77 = &v56;
    v75 = &v51;
    v73 = &v52;
    v71 = v53;
    v49 = a8;
    v52 = a6;
    v80 = 4LL;
    v78 = 8LL;
    v76 = 4LL;
    v74 = 4LL;
    v72 = 4LL;
    v20 = Src[1];
    v68 = Src;
    v70 = 0;
    v69 = 4 * v20 + 8;
    if ( a3 )
    {
      v21 = a3;
      v22 = -1LL;
      do
      {
        ++v22;
      }
      while ( a3[v22] );
      v23 = 2 * v22 + 2;
    }
    else
    {
      v21 = &word_1800BC508;
      v23 = 2;
    }
    v66 = v23;
    *(_DWORD *)&EventDescriptor.Level = 4;
    UserData.Ptr = (ULONGLONG)off_1800E2280;
    v65 = v21;
    v67 = 0;
    EventDescriptor.Keyword = 1LL;
    *(_DWORD *)&EventDescriptor.Id = 184549376;
    UserData.Size = *(unsigned __int16 *)off_1800E2280;
    v62 = &unk_1800CBDA4;
    v64 = 1;
    UserData.Reserved = 2;
    v63 = 109;
    v53[1] = (unsigned int)&TraceLoggingMetadataEnd - (unsigned int)&TraceLoggingMetadata;
    EventWriteTransfer(RegHandle, &EventDescriptor, 0LL, 0LL, 9u, &UserData);
  }
  else
  {
    v12 = a6;
    v13 = a8;
  }
  if ( HampLockTrackerId != -1 && TlsGetValue(HampLockTrackerId) )
  {
    v49 = 0;
  }
  else
  {
    HampUtilStartLockTracking((struct _CEM_LOCK_TRACKER *)v60);
    v49 = 1;
  }
  memset_0(v58, 0, 0x44uLL);
  v14 = RtlLengthSid(Src);
  memcpy_0(v58, Src, v14);
  v15 = *((_QWORD *)RmSvcGlobals + 5);
  if ( v13 > 1 || (_DWORD)v12 == 1 && *v10 == 6 )
  {
    goto LABEL_45;
  }
  v16 = (ModernResourceEnforcer::ModernResourceEnforcerWorkItem *)operator new(0x98uLL);
  LODWORD(v17) = 0;
  if ( !v16 )
  {
    goto LABEL_12;
  }
  v18 = ModernResourceEnforcer::ModernResourceEnforcerWorkItem::ModernResourceEnforcerWorkItem(v16);
  v19 = v18;
  if ( !v18 )
  {
    goto LABEL_12;
  }
  if ( a3 )
  {
    do
    {
      ++v11;
    }
    while ( a3[v11] != (_WORD)v17 );
  }
  else
  {
    v11 = v17;
  }
  v24 = *(char ***)(v18 + 8);
  v25 = (char **)(v18 + 24);
  v26 = 7LL;
  if ( v24 == v25 )
  {
    v27 = 7LL;
  }
  else
  {
    v27 = (*v25 - (char *)v24) >> 1;
  }
  if ( v11 <= v27 )
  {
    v43 = 2 * v11;
    memmove_0(v24, a3, v43);
    v44 = (_WORD *)(v43 + *(_QWORD *)(v19 + 8));
    *(_QWORD *)(v19 + 16) = v44;
    *v44 = 0;
LABEL_38:
    if ( (unsigned int)v12 <= 1 )
    {
      *(_DWORD *)(v19 + 112) = *v10;
      *(_QWORD *)(v19 + 120) = *(_QWORD *)Srca;
LABEL_40:
      v37 = v58[1];
      *(_OWORD *)(v19 + 40) = v58[0];
      *(_DWORD *)(v19 + 132) = a8;
      v38 = v59;
      v39 = v58[2];
      *(_OWORD *)(v19 + 56) = v37;
      *(_DWORD *)v19 = 2;
      v40 = v58[3];
      *(_OWORD *)(v19 + 72) = v39;
      *(_DWORD *)(v19 + 128) = v12;
      *(_OWORD *)(v19 + 88) = v40;
      *(_DWORD *)(v19 + 104) = v38;
      *(_DWORD *)(v19 + 108) = v50;
      RtlEnterCriticalSection((PRTL_CRITICAL_SECTION)(v15 + 224));
      v41 = (_QWORD *)(v19 + 136);
      v42 = *(_QWORD **)(v15 + 280);
      if ( *v42 != v15 + 272 )
      {
        __fastfail(3u);
      }
      *v41 = v15 + 272;
      v41[1] = v42;
      *v42 = v41;
      *(_QWORD *)(v15 + 280) = v41;
      if ( (*(_BYTE *)(v15 + 296) & 1) == 0 )
      {
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v15 + 8LL))(v15);
        TpPostWork(*(PTP_WORK *)(v15 + 264));
        *(_DWORD *)(v15 + 296) |= 1u;
      }
      RtlLeaveCriticalSection((PRTL_CRITICAL_SECTION)(v15 + 224));
      goto LABEL_45;
    }
    v45 = 8 * v12;
    Heap = HampAllocateHeap(8 * v12);
    if ( Heap )
    {
      v47 = 4 * v12;
      v12 = (unsigned __int64)HampAllocateHeap(4 * v12);
      if ( v12 )
      {
        memcpy_0(Heap, Srca, v45);
        v48 = v54;
        *(_QWORD *)(v19 + 120) = Heap;
        memcpy_0((void *)v12, v48, v47);
        *(_QWORD *)(v19 + 112) = v12;
        LODWORD(v12) = a6;
        goto LABEL_40;
      }
      HampFreeHeap(Heap);
    }
    goto LABEL_55;
  }
  if ( v24 != v25 )
  {
    v26 = (*v25 - (char *)v24) >> 1;
  }
  v28 = 2 * v26 + 1;
  v29 = v11;
  if ( v28 >= v11 )
  {
    v29 = v28;
  }
  if ( v29 > 0x3FFFFFFFFFFFFFF7LL )
  {
    if ( v11 > 0x3FFFFFFFFFFFFFF7LL )
    {
      goto LABEL_55;
    }
    v30 = 0x3FFFFFFFFFFFFFF8LL;
  }
  else
  {
    v30 = v29 + 1;
    if ( v30 > 0x7FFFFFFFFFFFFFFFLL )
    {
      goto LABEL_55;
    }
  }
  v31 = (char *)operator new(2 * v30, (const struct std::nothrow_t *)&std::nothrow);
  v32 = v31;
  if ( v31 )
  {
    v33 = 2 * v11;
    memcpy_0(v31, a3, v33);
    v34 = &v32[v33];
    *(_WORD *)v34 = 0;
    v35 = *(char ***)(v19 + 8);
    if ( v35 != v25 )
    {
      operator delete(v35);
    }
    *(_QWORD *)(v19 + 8) = v32;
    *(_QWORD *)(v19 + 16) = v34;
    v36 = &v32[2 * v30 - 2];
    v12 = a6;
    v10 = (int *)v54;
    *v25 = v36;
    goto LABEL_38;
  }
LABEL_55:
  tlx::_delete<ModernResourceEnforcer::ModernResourceEnforcerWorkItem>((ModernResourceEnforcer::ModernResourceEnforcerWorkItem *)v19);
LABEL_45:
  LODWORD(v17) = 0;
LABEL_12:
  if ( v49 != (_DWORD)v17 )
  {
    CempLockTrackerClearForThread(HampLockTrackerId);
  }
}
