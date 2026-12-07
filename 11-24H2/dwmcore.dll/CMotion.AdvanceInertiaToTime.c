/*
 * XREFs of ?AdvanceInertiaToTime@CMotion@@UEAAMPEAVCExpressionValueStack@@_KMMM@Z
 * Callers:
 *     ?AdvanceInertiaToTime@CPositionMotion@@QEAAMPEAVCExpressionValueStack@@_KMMMMMM@Z
 * Callees:
 *     ??$Write@U?$_tlgWrapperByVal@$07@@U?$_tlgWrapSz@G@@U?$_tlgWrapperByVal@$03@@U3@U3@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$07@@AEBU?$_tlgWrapSz@G@@AEBU?$_tlgWrapperByVal@$03@@55@Z
 *     ?AdvanceInertiaToTimeInertiaModifier@CMotion@@AEAAMPEAVCExpressionValueStack@@_K@Z
 *     ?ScrollAxisToString@@YAPEBGW4ScrollAxis@@@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

float __fastcall CMotion::AdvanceInertiaToTime(
        CMotion *this,
        struct CExpressionValueStack *a2,
        __int64 a3,
        float a4,
        float a5,
        float a6)
{
  bool v6; // zf
  float *v7; // rdi
  float v11; // xmm6_4
  double v12; // xmm0_8
  int v14; // ecx
  __int64 v15; // rcx
  __int64 v16; // r8
  __int64 v17; // r9
  float v18; // [rsp+50h] [rbp-78h] BYREF
  float v19; // [rsp+54h] [rbp-74h] BYREF
  float v20; // [rsp+58h] [rbp-70h] BYREF
  const wchar_t *v21; // [rsp+60h] [rbp-68h] BYREF
  CMotion *v22; // [rsp+68h] [rbp-60h] BYREF
  _BYTE v23[24]; // [rsp+70h] [rbp-58h] BYREF

  v6 = *((_QWORD *)this + 3) == 0LL;
  v7 = (float *)((char *)this + 52);
  *((float *)this + 22) = a4;
  v11 = 0.0;
  *((float *)this + 12) = fmaxf(a6, *((float *)this + 12));
  *((float *)this + 15) = a5;
  if ( v6 )
  {
    v12 = (*(double (__fastcall **)(CMotion *))(*(_QWORD *)this + 16LL))(this);
    v11 = *(float *)&v12;
    *v7 = (*(float (__fastcall **)(CMotion *))(*(_QWORD *)this + 32LL))(this);
  }
  if ( *((_QWORD *)this + 3) )
  {
    v11 = CMotion::AdvanceInertiaToTimeInertiaModifier(this, a2, a3);
    *v7 = *(float *)((*(__int64 (__fastcall **)(_QWORD, _BYTE *))(**((_QWORD **)this + 3) + 32LL))(
                       *((_QWORD *)this + 3),
                       v23)
                   + 8);
  }
  if ( (unsigned int)dword_18044BDB8 > 4 && (byte_18044BDC8 & 2) != 0 && (qword_18044BDD0 & 2) == qword_18044BDD0 )
  {
    v14 = *((_DWORD *)this + 9);
    v19 = *v7;
    v18 = a6;
    v20 = v11;
    v21 = ScrollAxisToString(v14);
    v22 = this;
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>>(
      v15,
      byte_18041C39D,
      v16,
      v17,
      (__int64)&v22,
      (void **)&v21,
      (__int64)&v20,
      (__int64)&v19,
      (__int64)&v18);
  }
  return v11;
}
