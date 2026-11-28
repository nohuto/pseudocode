/*
 * XREFs of ?SetFailureInfo@StoredFailureInfo@wil@@QEAAXAEBUFailureInfo@2@@Z @ 0x180152294
 * Callers:
 *     ?log_failure@?$shared_data@$0A@$0A@$0A@@details@tip2@@AEAAXAEBUFailureInfo@wil@@@Z @ 0x1801534D4 (-log_failure@-$shared_data@$0A@$0A@$0A@@details@tip2@@AEAAXAEBUFailureInfo@wil@@@Z.c)
 *     ?NotifyFailure@?$ActivityBase@VProcessCreationTraceProvider@@$0A@$0A@$04$0DAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@UEAA_NAEBUFailureInfo@2@@Z @ 0x18015EAA0 (-NotifyFailure@-$ActivityBase@VProcessCreationTraceProvider@@$0A@$0A@$04$0DAAAAAA@U_TlgReflector.c)
 *     ?NotifyFailure@?$ActivityBase@VFeatureTuningTelemetry@details@fc@@$00$0EAAAAAAAAAAA@$04$0BAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@UEAA_NAEBUFailureInfo@2@@Z @ 0x18017C3F0 (-NotifyFailure@-$ActivityBase@VFeatureTuningTelemetry@details@fc@@$00$0EAAAAAAAAAAA@$04$0BAAAAAA.c)
 * Callees:
 *     ??$WriteResultString@PEBD@details@wil@@YAPEAEPEAE0PEBDPEAPEBD@Z @ 0x1800F80E0 (--$WriteResultString@PEBD@details@wil@@YAPEAEPEAE0PEBDPEAPEBD@Z.c)
 *     ?ResultStringSize@details@wil@@YA_KPEBD@Z @ 0x1800F8160 (-ResultStringSize@details@wil@@YA_KPEBD@Z.c)
 *     ??$WriteResultString@PEBG@details@wil@@YAPEAEPEAE0PEBGPEAPEBG@Z @ 0x1800F8184 (--$WriteResultString@PEBG@details@wil@@YAPEAEPEAE0PEBGPEAPEBG@Z.c)
 *     ?ResultStringSize@details@wil@@YA_KPEBG@Z @ 0x1800F81FC (-ResultStringSize@details@wil@@YA_KPEBG@Z.c)
 *     ?reset@shared_buffer@details@wil@@QEAAXXZ @ 0x18010D254 (-reset@shared_buffer@details@wil@@QEAAXXZ.c)
 *     memset_0 @ 0x180130ADB (memset_0.c)
 */

void __fastcall wil::StoredFailureInfo::SetFailureInfo(wil::StoredFailureInfo *this, const struct wil::FailureInfo *a2)
{
  __int64 v4; // r14
  const char *v5; // rdx
  __int64 v6; // rbp
  const char *v7; // rdx
  __int64 v8; // rsi
  const char *v9; // rdx
  __int64 v10; // rdi
  const char *v11; // rdx
  __int64 v12; // rbx
  const char *v13; // rdx
  const unsigned __int16 *v14; // rdx
  const char *v15; // rdx
  const unsigned __int16 *v16; // rdx
  const char *v17; // rdx
  __int64 v18; // rax
  __int64 v19; // r8
  __int64 v20; // r9
  __int64 v21; // r10
  __int64 v22; // r11
  __int64 v23; // rax
  volatile signed __int32 **v24; // rsi
  __int64 v25; // rbp
  _DWORD *v26; // rax
  unsigned __int64 v27; // rbp
  unsigned __int64 *v28; // rbx
  volatile signed __int32 *Heap; // rax
  volatile signed __int32 *v30; // rdi
  __int64 v31; // rcx
  __int64 v32; // r10
  __int64 v33; // rdx
  const char *v34; // rbx
  char *v35; // rax
  char *v36; // rax
  char *v37; // rax
  char *v38; // rax
  char *v39; // rax
  char *v40; // rax
  unsigned __int16 *v41; // rax
  char *v42; // rax
  unsigned __int16 *v43; // rax
  char *v44; // rax

  *(_OWORD *)this = *(_OWORD *)a2;
  *((_OWORD *)this + 1) = *((_OWORD *)a2 + 1);
  *((_OWORD *)this + 2) = *((_OWORD *)a2 + 2);
  *((_OWORD *)this + 3) = *((_OWORD *)a2 + 3);
  *((_OWORD *)this + 4) = *((_OWORD *)a2 + 4);
  *((_OWORD *)this + 5) = *((_OWORD *)a2 + 5);
  *((_OWORD *)this + 6) = *((_OWORD *)a2 + 6);
  *((_OWORD *)this + 7) = *((_OWORD *)a2 + 7);
  *((_OWORD *)this + 8) = *((_OWORD *)a2 + 8);
  *((_QWORD *)this + 18) = *((_QWORD *)a2 + 18);
  v4 = wil::details::ResultStringSize(*((wil::details **)a2 + 3), (const unsigned __int16 *)a2);
  v6 = wil::details::ResultStringSize(*((wil::details **)a2 + 5), v5);
  v8 = wil::details::ResultStringSize(*((wil::details **)a2 + 6), v7);
  v10 = wil::details::ResultStringSize(*((wil::details **)a2 + 7), v9);
  v12 = wil::details::ResultStringSize(*((wil::details **)a2 + 9), v11);
  wil::details::ResultStringSize(*((wil::details **)a2 + 11), v13);
  wil::details::ResultStringSize(*((wil::details **)a2 + 12), v14);
  wil::details::ResultStringSize(*((wil::details **)a2 + 14), v15);
  wil::details::ResultStringSize(*((wil::details **)a2 + 15), v16);
  v18 = wil::details::ResultStringSize(*((wil::details **)a2 + 16), v17);
  v23 = v8 + v10 + v12 + v22 + v21 + v20 + v19 + v18;
  v24 = (volatile signed __int32 **)((char *)this + 152);
  v25 = v23 + v6;
  v26 = (_DWORD *)*((_QWORD *)this + 19);
  v27 = v4 + v25;
  if ( v26 && *v26 == 1 )
  {
    v28 = (unsigned __int64 *)((char *)this + 160);
    if ( *((_QWORD *)this + 20) >= v27 )
      goto LABEL_10;
  }
  else
  {
    v28 = (unsigned __int64 *)((char *)this + 160);
  }
  wil::details::shared_buffer::reset((PVOID *)this + 19);
  if ( v27 )
  {
    Heap = (volatile signed __int32 *)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, v27 + 4);
    v30 = Heap;
    if ( Heap )
    {
      *Heap = 0;
      wil::details::shared_buffer::reset((PVOID *)this + 19);
      *v24 = v30;
      *v28 = v27;
      _InterlockedIncrement(v30);
    }
  }
  else
  {
    wil::details::shared_buffer::reset((PVOID *)this + 19);
  }
LABEL_10:
  v31 = (__int64)(*v24 + 1);
  v32 = v31 & -(__int64)(*v24 != 0LL);
  v33 = v32 + *v28;
  v34 = (const char *)(v33 & -(__int64)(v32 != 0));
  if ( v32 )
  {
    v35 = wil::details::WriteResultString<unsigned short const *>(
            (unsigned __int16 *)(v31 & -(__int64)(*v24 != 0LL)),
            (const unsigned __int16 *)(v33 & -(__int64)((v31 & -(__int64)(*v24 != 0LL)) != 0)),
            *((wil::details **)a2 + 3),
            (unsigned __int16 **)this + 3);
    v36 = wil::details::WriteResultString<char const *>(v35, v34, *((wil::details **)a2 + 5), (char **)this + 5);
    v37 = wil::details::WriteResultString<char const *>(v36, v34, *((wil::details **)a2 + 6), (char **)this + 6);
    v38 = wil::details::WriteResultString<char const *>(v37, v34, *((wil::details **)a2 + 7), (char **)this + 7);
    v39 = wil::details::WriteResultString<char const *>(v38, v34, *((wil::details **)a2 + 9), (char **)this + 9);
    v40 = wil::details::WriteResultString<char const *>(v39, v34, *((wil::details **)a2 + 16), (char **)this + 16);
    v41 = (unsigned __int16 *)wil::details::WriteResultString<char const *>(
                                v40,
                                v34,
                                *((wil::details **)a2 + 14),
                                (char **)this + 14);
    v42 = wil::details::WriteResultString<unsigned short const *>(
            v41,
            (const unsigned __int16 *)v34,
            *((wil::details **)a2 + 15),
            (unsigned __int16 **)this + 15);
    v43 = (unsigned __int16 *)wil::details::WriteResultString<char const *>(
                                v42,
                                v34,
                                *((wil::details **)a2 + 11),
                                (char **)this + 11);
    v44 = wil::details::WriteResultString<unsigned short const *>(
            v43,
            (const unsigned __int16 *)v34,
            *((wil::details **)a2 + 12),
            (unsigned __int16 **)this + 12);
    memset_0(v44, 0, v34 - v44);
  }
}
