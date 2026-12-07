/*
 * XREFs of ?ResolveMustHandleMotion@CInteractionProcessor@@AEAA_NAEBUD2DMatrix@@0PEAUInteractionAxisGroup@@PEAUInteractionAxis@@PEAW4InteractionState@@@Z
 * Callers:
 *     ?CalculateHandledInteractions@CInteractionProcessor@@QEAAJAEBUInteractionAxis@@PEAUInteractionAxisGroup@@1AEBV?$DynArray@PEAUInteractionConfigurationGroup@@$0A@@@PEAUIInteractionContextWrapper@@PEAW4InteractionState@@PEAU2@@Z
 * Callees:
 *     ??$Write@U?$_tlgWrapperByVal@$07@@U1@U1@U1@U1@U?$_tlgWrapperByVal@$03@@U2@U2@U2@U2@U2@U2@U2@U2@U2@U2@U2@U2@U2@U2@U2@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$07@@3333AEBU?$_tlgWrapperByVal@$03@@444444444444444@Z
 *     ?D3DXVec3TransformCoord@@YAPEAUD2DVector3@@PEAU1@PEBU1@PEBUD2DMatrix@@@Z
 *     _anonymous_namespace_::VectorInsideAngleThreshold
 */

unsigned __int8 __fastcall CInteractionProcessor::ResolveMustHandleMotion(
        CInteractionProcessor *this,
        const struct D2DMatrix *a2,
        const struct D2DMatrix *a3,
        struct InteractionAxisGroup *a4,
        struct InteractionAxis *a5,
        enum InteractionState *a6)
{
  struct InteractionAxis *v6; // rdi
  unsigned int v8; // r11d
  const struct D2DMatrix *v9; // r9
  CInteractionProcessor *v10; // r13
  unsigned __int8 v11; // bl
  char v12; // r15
  bool v13; // si
  bool v14; // r15
  int v16; // eax
  const struct D2DMatrix *v17; // r10
  unsigned int v18; // r12d
  __int64 v19; // rax
  __int64 v20; // xmm0_8
  bool v21; // al
  CInteractionProcessor *v22; // [rsp+D0h] [rbp-80h] BYREF
  int v23; // [rsp+D8h] [rbp-78h]
  __int64 v24; // [rsp+E0h] [rbp-70h] BYREF
  int v25; // [rsp+E8h] [rbp-68h]
  int v26; // [rsp+F0h] [rbp-60h] BYREF
  int v27; // [rsp+F4h] [rbp-5Ch] BYREF
  int v28; // [rsp+F8h] [rbp-58h] BYREF
  int v29; // [rsp+FCh] [rbp-54h] BYREF
  int v30; // [rsp+100h] [rbp-50h] BYREF
  int v31; // [rsp+104h] [rbp-4Ch] BYREF
  int v32; // [rsp+108h] [rbp-48h] BYREF
  int v33; // [rsp+10Ch] [rbp-44h] BYREF
  int v34; // [rsp+110h] [rbp-40h] BYREF
  int v35; // [rsp+114h] [rbp-3Ch] BYREF
  int v36; // [rsp+118h] [rbp-38h] BYREF
  BOOL v37; // [rsp+11Ch] [rbp-34h] BYREF
  BOOL v38; // [rsp+120h] [rbp-30h] BYREF
  int v39; // [rsp+124h] [rbp-2Ch] BYREF
  int v40; // [rsp+128h] [rbp-28h] BYREF
  __int64 v41; // [rsp+130h] [rbp-20h] BYREF
  __int64 v42; // [rsp+138h] [rbp-18h] BYREF
  __int64 v43; // [rsp+140h] [rbp-10h] BYREF
  int v45; // [rsp+1A8h] [rbp+58h] BYREF

  v6 = a5;
  v8 = 0;
  v9 = a3;
  v10 = this;
  v11 = 1;
  if ( *((_BYTE *)a4 + 1) )
  {
    LOBYTE(a3) = -(*((_BYTE *)a5 + 1) != 0);
    v11 = (unsigned __int8)a3 & 1;
  }
  if ( *(_BYTE *)a4 )
  {
    LOBYTE(this) = -(*(_BYTE *)a5 != 0);
    v11 &= (unsigned __int8)this;
  }
  if ( *((_BYTE *)a4 + 2) && *((float *)a5 + 3) == 0.0 )
  {
    v11 &= -((*((_BYTE *)v10 + 808) & 4) != 0);
  }
  v12 = *((_BYTE *)v10 + 148);
  v22 = 0LL;
  v13 = (v12 & 0x20) != 0;
  v23 = 0;
  v14 = (v12 & 0x10) != 0;
  if ( v14 || v13 )
  {
    v16 = *((_DWORD *)a5 + 3);
    v22 = *(CInteractionProcessor **)((char *)a5 + 4);
    v23 = v16;
    D3DXVec3TransformCoord((struct D2DVector3 *)&v22, (const struct D2DVector3 *)&v22, v9);
    v18 = v8;
    if ( !v11 )
    {
      goto LABEL_9;
    }
    while ( v18 < *((_DWORD *)a4 + 8) )
    {
      v19 = *((_QWORD *)a4 + 1);
      v20 = *(_QWORD *)(v19 + 16LL * v18);
      LODWORD(v19) = *(_DWORD *)(v19 + 16LL * v18 + 8);
      v24 = v20;
      v25 = v19;
      D3DXVec3TransformCoord((struct D2DVector3 *)&v24, (const struct D2DVector3 *)&v24, v17);
      v21 = anonymous_namespace_::VectorInsideAngleThreshold((float *)&v22, (float *)&v24);
      v17 = a2;
      v8 = 0;
      ++v18;
      v11 = v21;
      if ( !v21 )
      {
        goto LABEL_8;
      }
    }
  }
  else
  {
LABEL_8:
    if ( !v11 )
    {
LABEL_9:
      this = (CInteractionProcessor *)*((unsigned int *)v10 + 196);
      *(_WORD *)v6 = 0;
      *(_DWORD *)a6 = (_DWORD)this;
      *(_QWORD *)((char *)v6 + 4) = 0LL;
      *((_DWORD *)v6 + 3) = v8;
    }
  }
  if ( (unsigned int)dword_18044BDB8 > 4 && (byte_18044BDC8 & 2) != 0 && (qword_18044BDD0 & 2) == qword_18044BDD0 )
  {
    v45 = v23;
    v26 = HIDWORD(v22);
    v27 = (int)v22;
    v28 = *((_DWORD *)v6 + 3);
    v29 = *((_DWORD *)v6 + 2);
    v30 = *((_DWORD *)v6 + 1);
    v31 = *((unsigned __int8 *)v6 + 1);
    v32 = *(unsigned __int8 *)v6;
    v33 = *((_DWORD *)a4 + 8);
    v34 = *((unsigned __int8 *)a4 + 2);
    v35 = *((unsigned __int8 *)a4 + 1);
    v36 = *(unsigned __int8 *)a4;
    v37 = v13;
    v38 = v14;
    v39 = v11;
    v40 = *((_DWORD *)v10 + 197);
    v41 = *((_QWORD *)v10 + 60);
    v42 = *((_QWORD *)v10 + 40);
    v43 = *((_QWORD *)v10 + 20);
    v24 = *(_QWORD *)v10;
    v22 = v10;
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapperByVal<8>,_tlgWrapperByVal<8>,_tlgWrapperByVal<8>,_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>>(
      (__int64)this,
      byte_180418E52,
      (__int64)a3,
      (__int64)v9,
      (__int64)&v22,
      (__int64)&v24,
      (__int64)&v43,
      (__int64)&v42,
      (__int64)&v41,
      (__int64)&v40,
      (__int64)&v39,
      (__int64)&v38,
      (__int64)&v37,
      (__int64)&v36,
      (__int64)&v35,
      (__int64)&v34,
      (__int64)&v33,
      (__int64)&v32,
      (__int64)&v31,
      (__int64)&v30,
      (__int64)&v29,
      (__int64)&v28,
      (__int64)&v27,
      (__int64)&v26,
      (__int64)&v45);
  }
  return v11;
}
