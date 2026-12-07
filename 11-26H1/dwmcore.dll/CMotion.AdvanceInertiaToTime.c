/*
 * XREFs of ?AdvanceInertiaToTime@CMotion@@UEAAMPEAVCExpressionValueStack@@MMM@Z
 * Callers:
 *     ?AdvanceInertiaToTime@CPositionMotion@@QEAAMPEAVCExpressionValueStack@@MMMMMM@Z
 * Callees:
 *     ??$Write@U?$_tlgWrapperByVal@$07@@U?$_tlgWrapSz@G@@U?$_tlgWrapperByVal@$03@@U3@U3@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$07@@AEBU?$_tlgWrapSz@G@@AEBU?$_tlgWrapperByVal@$03@@55@Z
 *     ?AdvanceInertiaToTimeInertiaModifier@CMotion@@AEAAMPEAVCExpressionValueStack@@@Z
 *     ?ScrollAxisToString@@YAPEBGW4ScrollAxis@@@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

float __fastcall CMotion::AdvanceInertiaToTime(
        CMotion *this,
        struct CExpressionValueStack *a2,
        float a3,
        float a4,
        float a5)
{
  bool v5; // zf
  float v8; // xmm0_4
  float v9; // xmm6_4
  int v10; // ecx
  __int64 v11; // rcx
  __int64 v12; // r8
  __int64 v13; // r9
  double v15; // xmm0_8
  float v16; // [rsp+50h] [rbp-68h] BYREF
  int v17; // [rsp+54h] [rbp-64h] BYREF
  float v18; // [rsp+58h] [rbp-60h] BYREF
  const wchar_t *v19; // [rsp+60h] [rbp-58h] BYREF
  CMotion *v20; // [rsp+68h] [rbp-50h] BYREF
  _BYTE v21[24]; // [rsp+70h] [rbp-48h] BYREF

  v5 = *((_QWORD *)this + 3) == 0LL;
  *((float *)this + 22) = a3;
  v8 = fmaxf(a5, *((float *)this + 12));
  *((float *)this + 15) = a4;
  v9 = 0.0;
  *((float *)this + 12) = v8;
  if ( v5 )
  {
    v15 = (*(double (__fastcall **)(CMotion *))(*(_QWORD *)this + 16LL))(this);
    v9 = *(float *)&v15;
    *((float *)this + 13) = (*(float (__fastcall **)(CMotion *))(*(_QWORD *)this + 32LL))(this);
  }
  if ( *((_QWORD *)this + 3) )
  {
    v9 = CMotion::AdvanceInertiaToTimeInertiaModifier(this, a2);
    *((_DWORD *)this + 13) = *(_DWORD *)((*(__int64 (__fastcall **)(_QWORD, _BYTE *))(**((_QWORD **)this + 3) + 32LL))(
                                           *((_QWORD *)this + 3),
                                           v21)
                                       + 8);
  }
  if ( (unsigned int)dword_1803F78C0 > 4 && (qword_1803F78D0 & 2) != 0 && (qword_1803F78D8 & 2) == qword_1803F78D8 )
  {
    v10 = *((_DWORD *)this + 9);
    v17 = *((_DWORD *)this + 13);
    v16 = a5;
    v18 = v9;
    v19 = ScrollAxisToString(v10);
    v20 = this;
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>>(
      v11,
      byte_1803D0E77,
      v12,
      v13,
      (__int64)&v20,
      (void **)&v19,
      (__int64)&v18,
      (__int64)&v17,
      (__int64)&v16);
  }
  return v9;
}
