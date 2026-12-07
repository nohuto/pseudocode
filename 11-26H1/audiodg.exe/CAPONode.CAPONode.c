/*
 * XREFs of ??0CAPONode@@QEAA@AEBU_GUID@@PEBGPEAUIAudioProcessingObject@@PEAUIAudioProcessingObjectRT@@PEAUIAudioProcessingObjectConfiguration@@PEAUIAPOProcessingHost@@@Z
 * Callers:
 *     _lambda_043be2237d662bae6d0d65b9d6014db1_::operator()
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?GetMaxSupportedConnectionVersion@@YAIPEAUIAudioProcessingObject@@@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     memset_0
 */

// Hidden C++ exception states: #wind=19
CAPONode *__fastcall CAPONode::CAPONode(
        CAPONode *this,
        const struct _GUID *a2,
        const unsigned __int16 *a3,
        struct IAudioProcessingObject *a4,
        struct IAudioProcessingObjectRT *a5,
        struct IAudioProcessingObjectConfiguration *a6,
        struct IAPOProcessingHost *a7)
{
  __int64 *v10; // rsi
  _WORD *v11; // rdi
  __int64 v12; // rcx
  __int64 v13; // rcx
  __int64 v14; // rax
  __int64 v15; // r9
  __int16 v16; // dx
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  *(_QWORD *)this = a4;
  if ( a4 )
  {
    ((void (__fastcall *)(struct IAudioProcessingObject *))a4->lpVtbl->AddRef)(a4);
  }
  *((_QWORD *)this + 1) = a5;
  if ( a5 )
  {
    ((void (__fastcall *)(struct IAudioProcessingObjectRT *))a5->lpVtbl->AddRef)(a5);
  }
  *((_QWORD *)this + 2) = a6;
  if ( a6 )
  {
    ((void (__fastcall *)(struct IAudioProcessingObjectConfiguration *))a6->lpVtbl->AddRef)(a6);
  }
  *((_QWORD *)this + 3) = 0LL;
  v10 = (__int64 *)((char *)this + 32);
  *((_QWORD *)this + 4) = 0LL;
  *((_QWORD *)this + 5) = a7;
  if ( a7 )
  {
    (*(void (__fastcall **)(struct IAPOProcessingHost *))(*(_QWORD *)a7 + 8LL))(a7);
  }
  *((_BYTE *)this + 48) = 0;
  *((_QWORD *)this + 7) = 0LL;
  *((_QWORD *)this + 8) = 0LL;
  *((_QWORD *)this + 9) = 0LL;
  *((_DWORD *)this + 20) = 0;
  *((_QWORD *)this + 11) = 0LL;
  *((_QWORD *)this + 12) = 0LL;
  *((_QWORD *)this + 13) = 0LL;
  *((_DWORD *)this + 28) = 0;
  *((_QWORD *)this + 15) = 0LL;
  *((_QWORD *)this + 16) = 0LL;
  *((_QWORD *)this + 17) = 0LL;
  *((_DWORD *)this + 36) = 0;
  *((_QWORD *)this + 19) = 0LL;
  *((_QWORD *)this + 20) = 0LL;
  *((_QWORD *)this + 21) = 0LL;
  *((_DWORD *)this + 44) = 0;
  *((_QWORD *)this + 23) = 0LL;
  *((_QWORD *)this + 24) = 0LL;
  *((_QWORD *)this + 25) = 0LL;
  *((_DWORD *)this + 52) = 0;
  *((_QWORD *)this + 27) = 0LL;
  *((_QWORD *)this + 28) = 0LL;
  *((_QWORD *)this + 29) = 0LL;
  *((_DWORD *)this + 60) = 0;
  *((_QWORD *)this + 31) = 0LL;
  *((_QWORD *)this + 32) = 0LL;
  *((_QWORD *)this + 33) = 0LL;
  *((_DWORD *)this + 68) = 0;
  *((_QWORD *)this + 35) = 0LL;
  *((_QWORD *)this + 36) = 0LL;
  *((_QWORD *)this + 37) = 0LL;
  *((_DWORD *)this + 76) = 0;
  *(struct _GUID *)((char *)this + 312) = *a2;
  v11 = (_WORD *)((char *)this + 328);
  memset_0((char *)this + 328, 0, 0x70uLL);
  *((_DWORD *)this + 110) = 1;
  v12 = *v10;
  *v10 = 0LL;
  if ( v12 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v12 + 16LL))(v12);
  }
  (***(void (__fastcall ****)(_QWORD, GUID *, char *))this)(
    *(_QWORD *)this,
    &GUID_56b0c76f_02fd_4b21_a52e_9f8219fc86e4,
    (char *)this + 32);
  *((_DWORD *)this + 110) = GetMaxSupportedConnectionVersion(*(struct IAudioProcessingObject **)this);
  v13 = 2147483646LL;
  v14 = 56LL;
  v15 = 0LL;
  while ( v13 )
  {
    v16 = *a3;
    if ( *a3 )
    {
      ++a3;
      *v11++ = v16;
      --v13;
      if ( --v14 )
      {
        continue;
      }
    }
    if ( !v14 )
    {
      --v11;
      v15 = 2147942522LL;
    }
    break;
  }
  *v11 = 0;
  if ( (int)v15 < 0 )
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      378LL,
      (__int64)"avcore\\audiocore\\Engine\\Include\\AudioEngineObjects.h",
      (const char *)v15);
  }
  return this;
}
