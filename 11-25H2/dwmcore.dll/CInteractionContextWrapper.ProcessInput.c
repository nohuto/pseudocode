/*
 * XREFs of ?ProcessInput@CInteractionContextWrapper@@UEAAJAEBUtagPOINTER_INFO@@AEBUtagPOINTER_INFO_UNION@@AEBVCMILMatrix@@I@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$Write@U?$_tlgWrapperByVal@$07@@U?$_tlgWrapperByVal@$03@@U2@U2@U2@U2@U2@U2@U2@U2@U2@U2@U2@U2@U2@U2@U2@U2@U2@U2@U2@U2@U2@U2@U2@U2@U2@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$07@@AEBU?$_tlgWrapperByVal@$03@@4444444444444444444444444@Z
 *     ??9CMILMatrix@@QEBA_NAEBV0@@Z
 *     ?EnsureInteractionContext@CInteractionContextWrapper@@AEAAJXZ
 *     ?TransformInput@CInteractionContextTransformHelper@@QEAAJAEBUtagPOINTER_INFO@@_NPEAU2@@Z
 *     ?UpdateMouseWheelParameters@CInteractionContextWrapper@@AEAAJPEBV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@@Z
 *     ?UpdateTransform@CInteractionContextTransformHelper@@QEAAJAEBVMatrix3x2F@D2D1@@PEA_N@Z
 *     memset_0
 */

__int64 __fastcall CInteractionContextWrapper::ProcessInput(
        CInteractionContextWrapper *this,
        const struct tagPOINTER_INFO *a2,
        const struct tagPOINTER_INFO_UNION *a3,
        const struct CMILMatrix *a4,
        unsigned int a5)
{
  __int64 v9; // rcx
  bool *v10; // r8
  __int64 v11; // r9
  int updated; // r14d
  int v13; // eax
  unsigned __int64 v14; // r11
  UINT64 v15; // rax
  int v16; // xmm1_4
  int v17; // xmm0_4
  int v18; // xmm1_4
  int v19; // xmm0_4
  int v20; // xmm1_4
  __int128 v21; // xmm1
  __int128 v22; // xmm1
  __int128 v23; // xmm1
  int v24; // r14d
  int v25; // r14d
  int v26; // r14d
  __int128 v27; // xmm1
  __int128 v28; // xmm0
  __int128 v29; // xmm1
  __int128 v30; // xmm0
  __int128 v31; // xmm1
  __int128 v32; // xmm0
  __int128 v33; // xmm1
  __int64 v34; // rcx
  int v35; // xmm0_4
  int v36; // xmm1_4
  int v37; // xmm0_4
  int v38; // xmm1_4
  int v39; // xmm0_4
  int v40; // xmm1_4
  int v41; // xmm0_4
  int v42; // xmm1_4
  int v43; // xmm0_4
  int v44; // xmm1_4
  int v45; // xmm0_4
  int v46; // xmm1_4
  int v47; // xmm0_4
  int v48; // xmm1_4
  int v49; // xmm0_4
  int v50; // xmm1_4
  __int64 v52; // xmm1_8
  int v53; // [rsp+100h] [rbp-80h] BYREF
  int v54; // [rsp+104h] [rbp-7Ch] BYREF
  int v55; // [rsp+108h] [rbp-78h] BYREF
  int v56; // [rsp+10Ch] [rbp-74h] BYREF
  int v57; // [rsp+110h] [rbp-70h] BYREF
  int v58; // [rsp+114h] [rbp-6Ch] BYREF
  int v59; // [rsp+118h] [rbp-68h] BYREF
  int v60; // [rsp+11Ch] [rbp-64h] BYREF
  int v61; // [rsp+120h] [rbp-60h] BYREF
  int v62; // [rsp+124h] [rbp-5Ch] BYREF
  int v63; // [rsp+128h] [rbp-58h] BYREF
  int v64; // [rsp+12Ch] [rbp-54h] BYREF
  int v65; // [rsp+130h] [rbp-50h] BYREF
  int v66; // [rsp+134h] [rbp-4Ch] BYREF
  LONG y; // [rsp+138h] [rbp-48h] BYREF
  LONG x; // [rsp+13Ch] [rbp-44h] BYREF
  LONG v69; // [rsp+140h] [rbp-40h] BYREF
  LONG v70; // [rsp+144h] [rbp-3Ch] BYREF
  DWORD dwTime; // [rsp+148h] [rbp-38h] BYREF
  INT32 InputData; // [rsp+14Ch] [rbp-34h] BYREF
  UINT32 frameId; // [rsp+150h] [rbp-30h] BYREF
  POINTER_INPUT_TYPE pointerType; // [rsp+154h] [rbp-2Ch] BYREF
  UINT32 pointerId; // [rsp+158h] [rbp-28h] BYREF
  _DWORD v76[8]; // [rsp+160h] [rbp-20h] BYREF
  tagPOINTER_INFO v77; // [rsp+180h] [rbp+0h] BYREF
  CInteractionContextWrapper *v78; // [rsp+1E0h] [rbp+60h] BYREF
  _DWORD v79[2]; // [rsp+1F0h] [rbp+70h] BYREF
  tagPOINTER_INFO v80; // [rsp+1F8h] [rbp+78h] BYREF
  __int128 v81; // [rsp+258h] [rbp+D8h]
  __int128 v82; // [rsp+268h] [rbp+E8h]
  __int128 v83; // [rsp+278h] [rbp+F8h]
  int v84; // [rsp+2C0h] [rbp+140h] BYREF
  int v85; // [rsp+2C8h] [rbp+148h] BYREF

  updated = CInteractionContextWrapper::EnsureInteractionContext(this);
  *((_DWORD *)this + 79) = a5;
  *((_QWORD *)this + 30) = a2->sourceDevice;
  if ( updated >= 0 )
  {
    v13 = *((_DWORD *)this + 55);
    *((_DWORD *)this + 53) = a2->pointerId;
    *((_DWORD *)this + 58) = a2->pointerFlags;
    *((_DWORD *)this + 54) = a2->pointerType;
    if ( a2->frameId != v13 )
    {
      *((_DWORD *)this + 8) = 0;
      *((_BYTE *)this + 80) &= ~1u;
      *((_DWORD *)this + 9) = 0;
      *((_DWORD *)this + 10) = 1065353216;
      *((_DWORD *)this + 24) = 0;
      *((_DWORD *)this + 25) = 0;
      *((_BYTE *)this + 144) &= ~1u;
      *((_DWORD *)this + 26) = 1065353216;
      *((_DWORD *)this + 40) = 0;
      *((_DWORD *)this + 41) = 0;
      *((_BYTE *)this + 208) &= ~1u;
      *((_DWORD *)this + 42) = 1065353216;
      *((_DWORD *)this + 55) = a2->frameId;
      v14 = *((_QWORD *)this + 77);
      if ( v14 )
      {
        v15 = *((_QWORD *)this + 78) * (a2->PerformanceCount / v14)
            + *((_QWORD *)this + 78) * (a2->PerformanceCount % v14) / v14;
      }
      else
      {
        v15 = 1000LL * a2->dwTime;
      }
      *((_QWORD *)this + 28) = v15;
    }
    if ( CMILMatrix::operator!=((float *)this + 62, (float *)a4) )
    {
      *(_OWORD *)v9 = *(_OWORD *)a4;
      *(_OWORD *)(v9 + 16) = *((_OWORD *)a4 + 1);
      *(_OWORD *)(v9 + 32) = *((_OWORD *)a4 + 2);
      *(_OWORD *)(v9 + 48) = *((_OWORD *)a4 + 3);
      *(_DWORD *)(v9 + 64) = *((_DWORD *)a4 + 16);
      v16 = *(_DWORD *)(v9 + 4);
      v76[0] = *(_DWORD *)v9;
      v17 = *(_DWORD *)(v9 + 16);
      v76[1] = v16;
      v18 = *(_DWORD *)(v9 + 20);
      v76[2] = v17;
      v19 = *(_DWORD *)(v9 + 48);
      v76[3] = v18;
      v20 = *(_DWORD *)(v9 + 52);
      v76[4] = v19;
      v76[5] = v20;
      updated = CInteractionContextTransformHelper::UpdateTransform(
                  (CInteractionContextWrapper *)((char *)this + 328),
                  (const struct D2D1::Matrix3x2F *)v76,
                  v10);
    }
  }
  v21 = *(_OWORD *)&a2->sourceDevice;
  *(_OWORD *)&v77.pointerType = *(_OWORD *)&a2->pointerType;
  *(_OWORD *)&v77.sourceDevice = v21;
  v22 = *(_OWORD *)&a2->ptPixelLocationRaw.x;
  *(_OWORD *)&v77.ptPixelLocation.x = *(_OWORD *)&a2->ptPixelLocation.x;
  *(_OWORD *)&v77.ptPixelLocationRaw.x = v22;
  v23 = *(_OWORD *)&a2->PerformanceCount;
  *(_OWORD *)&v77.dwTime = *(_OWORD *)&a2->dwTime;
  *(_OWORD *)&v77.PerformanceCount = v23;
  if ( updated >= 0 )
  {
    updated = CInteractionContextTransformHelper::TransformInput(
                (CInteractionContextWrapper *)((char *)this + 328),
                a2,
                *((_BYTE *)this + 320),
                &v77);
    if ( updated >= 0 )
    {
      if ( (v77.pointerFlags & 0x180000) != 0 )
      {
        updated = CInteractionContextWrapper::UpdateMouseWheelParameters((__int64)this);
      }
      if ( updated >= 0 )
      {
        v79[0] = a2->pointerType;
        v24 = v79[0];
        v79[1] = 0;
        memset_0(&v80, 0, 0x90uLL);
        v25 = v24 - 2;
        if ( !v25 )
        {
          goto LABEL_17;
        }
        v26 = v25 - 1;
        if ( !v26 )
        {
          v52 = *((_QWORD *)a3 + 14);
          v81 = *((_OWORD *)a3 + 6);
          *(_QWORD *)&v82 = v52;
          goto LABEL_18;
        }
        if ( v26 == 2 )
        {
LABEL_17:
          v27 = *((_OWORD *)a3 + 1);
          *(_OWORD *)&v80.pointerType = *(_OWORD *)a3;
          v28 = *((_OWORD *)a3 + 2);
          *(_OWORD *)&v80.sourceDevice = v27;
          v29 = *((_OWORD *)a3 + 3);
          *(_OWORD *)&v80.ptPixelLocation.x = v28;
          v30 = *((_OWORD *)a3 + 4);
          *(_OWORD *)&v80.ptPixelLocationRaw.x = v29;
          v31 = *((_OWORD *)a3 + 5);
          *(_OWORD *)&v80.dwTime = v30;
          v32 = *((_OWORD *)a3 + 6);
          *(_OWORD *)&v80.PerformanceCount = v31;
          v33 = *((_OWORD *)a3 + 8);
          v81 = v32;
          v82 = *((_OWORD *)a3 + 7);
          v83 = v33;
        }
LABEL_18:
        v34 = *((_QWORD *)this + 2);
        v80 = v77;
        updated = ProcessPointerFramesInteractionContext2(v34, 1LL, 1LL, (__int64)v79);
      }
    }
  }
  if ( (unsigned int)dword_18044AD80 > 4 && (byte_18044AD90 & 2) != 0 && (qword_18044AD98 & 2) == qword_18044AD98 )
  {
    v35 = *((_DWORD *)a4 + 15);
    v36 = *((_DWORD *)a4 + 14);
    y = v77.ptHimetricLocationRaw.y;
    x = v77.ptHimetricLocationRaw.x;
    v69 = a2->ptHimetricLocationRaw.y;
    v70 = a2->ptHimetricLocationRaw.x;
    dwTime = a2->dwTime;
    InputData = a2->InputData;
    frameId = a2->frameId;
    pointerType = a2->pointerType;
    pointerId = a2->pointerId;
    v84 = v35;
    v37 = *((_DWORD *)a4 + 13);
    v85 = v36;
    v38 = *((_DWORD *)a4 + 12);
    v53 = v37;
    v39 = *((_DWORD *)a4 + 11);
    v54 = v38;
    v40 = *((_DWORD *)a4 + 10);
    v55 = v39;
    v41 = *((_DWORD *)a4 + 9);
    v56 = v40;
    v42 = *((_DWORD *)a4 + 8);
    v57 = v41;
    v43 = *((_DWORD *)a4 + 7);
    v58 = v42;
    v44 = *((_DWORD *)a4 + 6);
    v59 = v43;
    v45 = *((_DWORD *)a4 + 5);
    v60 = v44;
    v46 = *((_DWORD *)a4 + 4);
    v61 = v45;
    v47 = *((_DWORD *)a4 + 3);
    v62 = v46;
    v48 = *((_DWORD *)a4 + 2);
    v63 = v47;
    v49 = *((_DWORD *)a4 + 1);
    v64 = v48;
    v50 = *(_DWORD *)a4;
    v65 = v49;
    v66 = v50;
    a5 = updated;
    v78 = this;
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>>(
      v9,
      byte_18041BAAF,
      (__int64)v10,
      v11,
      (__int64)&v78,
      (__int64)&pointerId,
      (__int64)&pointerType,
      (__int64)&frameId,
      (__int64)&InputData,
      (__int64)&dwTime,
      (__int64)&v70,
      (__int64)&v69,
      (__int64)&x,
      (__int64)&y,
      (__int64)&v66,
      (__int64)&v65,
      (__int64)&v64,
      (__int64)&v63,
      (__int64)&v62,
      (__int64)&v61,
      (__int64)&v60,
      (__int64)&v59,
      (__int64)&v58,
      (__int64)&v57,
      (__int64)&v56,
      (__int64)&v55,
      (__int64)&v54,
      (__int64)&v53,
      (__int64)&v85,
      (__int64)&v84,
      (__int64)&a5);
  }
  return (unsigned int)updated;
}
