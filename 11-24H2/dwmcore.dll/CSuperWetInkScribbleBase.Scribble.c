/*
 * XREFs of ?Scribble@CSuperWetInkScribbleBase@@UEAAJPEAUID3D12GraphicsCommandList@@PEAUID3D12Resource@@PEAUIDCompositionDirectInkSuperWetRenderer@@PEAW4D3D12_RESOURCE_STATES@@PEAUComputeScribbleLatencyData@@PEAUtagRECT@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$Write@U?$_tlgWrapperByVal@$07@@U?$_tlgWrapperByVal@$00@@U?$_tlgWrapperByVal@$03@@U?$_tlgWrapSz@G@@U3@U1@U1@U3@U3@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$07@@AEBU?$_tlgWrapperByVal@$00@@AEBU?$_tlgWrapperByVal@$03@@AEBU?$_tlgWrapSz@G@@53355@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     McTemplateU0qqqxx_EventWriteTransfer
 */

__int64 __fastcall CSuperWetInkScribbleBase::Scribble(
        CSuperWetInkScribbleBase *this,
        struct ID3D12GraphicsCommandList *a2,
        struct ID3D12Resource *a3,
        struct IDCompositionDirectInkSuperWetRenderer *a4,
        enum D3D12_RESOURCE_STATES *a5,
        struct ComputeScribbleLatencyData *a6,
        struct tagRECT *a7)
{
  int v11; // esi
  struct tagRECT v12; // xmm0
  __int64 v13; // rcx
  __int64 v14; // rdx
  __int64 v15; // rcx
  __int64 v16; // r8
  __int64 v17; // r9
  __int64 v19; // rdx
  bool v20; // zf
  __int64 v21; // rax
  bool v22[4]; // [rsp+70h] [rbp-90h] BYREF
  int v23; // [rsp+74h] [rbp-8Ch] BYREF
  int v24; // [rsp+78h] [rbp-88h] BYREF
  int v25; // [rsp+7Ch] [rbp-84h] BYREF
  int v26; // [rsp+80h] [rbp-80h] BYREF
  struct tagRECT *v27; // [rsp+88h] [rbp-78h] BYREF
  int v28[2]; // [rsp+90h] [rbp-70h] BYREF
  __int64 v29; // [rsp+98h] [rbp-68h] BYREF
  __int64 v30; // [rsp+A0h] [rbp-60h] BYREF
  __int64 v31; // [rsp+A8h] [rbp-58h] BYREF
  __int64 v32; // [rsp+B0h] [rbp-50h] BYREF
  void *v33; // [rsp+B8h] [rbp-48h] BYREF
  __int128 v34; // [rsp+C0h] [rbp-40h] BYREF
  __int128 v35; // [rsp+D0h] [rbp-30h]
  __int64 v36; // [rsp+E0h] [rbp-20h]
  _QWORD v37[2]; // [rsp+E8h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+148h] [rbp+48h]

  v27 = a7;
  v23 = 0;
  v30 = 0LL;
  v29 = 0LL;
  *(_QWORD *)v28 = 0LL;
  v11 = (*(__int64 (__fastcall **)(CSuperWetInkScribbleBase *, int *, __int64 *, __int64 *, int *))(*(_QWORD *)this
                                                                                                  + 88LL))(
          this,
          &v23,
          &v30,
          &v29,
          v28);
  if ( v11 < 0 )
  {
    v19 = 31LL;
LABEL_11:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v19,
      (__int64)"onecoreuap\\windows\\dwm\\dwmcore\\rendering\\superwetinkscribble.cpp",
      (const char *)(unsigned int)v11);
    return (unsigned int)v11;
  }
  *((_QWORD *)a6 + 6) = *(_QWORD *)v28;
  *((_QWORD *)a6 + 2) = v29;
  *((_QWORD *)a6 + 1) = v30;
  v12 = *(struct tagRECT *)(*(__int64 (__fastcall **)(_QWORD, _QWORD *))(**((_QWORD **)this + 2) + 24LL))(
                             *((_QWORD *)this + 2),
                             v37);
  v34 = 0LL;
  v35 = 0LL;
  *v27 = v12;
  v13 = *((_QWORD *)this + 2);
  v36 = 0LL;
  v11 = (*(__int64 (__fastcall **)(__int64, struct IDCompositionDirectInkSuperWetRenderer *, struct ID3D12GraphicsCommandList *, struct ID3D12Resource *, enum D3D12_RESOURCE_STATES *, __int128 *))(*(_QWORD *)v13 + 48LL))(
          v13,
          a4,
          a2,
          a3,
          a5,
          &v34);
  if ( v11 < 0 )
  {
    v19 = 44LL;
    goto LABEL_11;
  }
  (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 2) + 72LL))(*((_QWORD *)this + 2));
  *((_DWORD *)this + 6) = v23;
  if ( (Microsoft_Windows_Dwm_CoreEnableBits & 0x100000) != 0 )
  {
    McTemplateU0qqqxx_EventWriteTransfer(v15, v14, DWORD2(v34), v34, SBYTE4(v34), v35, SBYTE8(v35));
  }
  if ( (unsigned int)dword_18044BD80 > 4 && (qword_18044BD90 & 2) != 0 && (qword_18044BD98 & 2) == qword_18044BD98 )
  {
    v24 = DWORD1(v34);
    v25 = v34;
    v31 = *((_QWORD *)&v35 + 1);
    v32 = v35;
    v26 = v36;
    v33 = (void *)*((_QWORD *)this + 6);
    v20 = *((_DWORD *)this + 10) == 2;
    LODWORD(v27) = *((_DWORD *)this + 10);
    v21 = *((_QWORD *)this + 4);
    v22[0] = v20;
    v37[0] = v21;
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapperByVal<1>,_tlgWrapperByVal<4>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapperByVal<8>,_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>>(
      v15,
      byte_18041D0F1,
      v16,
      v17,
      (__int64)v37,
      (__int64)v22,
      (__int64)&v27,
      &v33,
      (__int64)&v26,
      (__int64)&v32,
      (__int64)&v31,
      (__int64)&v25,
      (__int64)&v24);
  }
  *(_QWORD *)a6 = v34;
  *((_QWORD *)a6 + 3) = v35;
  *((_QWORD *)a6 + 5) = *((_QWORD *)this + 4);
  return 0LL;
}
