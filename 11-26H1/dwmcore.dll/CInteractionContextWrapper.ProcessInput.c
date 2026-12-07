/*
 * XREFs of ?ProcessInput@CInteractionContextWrapper@@UEAAJAEBUtagPOINTER_INFO@@AEBUtagPOINTER_INFO_UNION@@AEBVCMILMatrix@@I@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$Write@U?$_tlgWrapperByVal@$07@@U?$_tlgWrapperByVal@$03@@U2@U2@U2@U2@U2@U2@U2@U2@U2@U2@U2@U2@U2@U2@U2@U2@U2@U2@U2@U2@U2@U2@U2@U2@U2@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$07@@AEBU?$_tlgWrapperByVal@$03@@4444444444444444444444444@Z
 *     ??9CMILMatrix@@QEBA_NAEBV0@@Z
 *     ?EnsureInteractionContext@CInteractionContextWrapper@@AEAAJXZ
 *     ?QpcToMicroSec@QpcTimeConverter@@QEBAH_KPEA_K@Z
 *     ?ResetCachedInteractionOutput@CInteractionContextWrapper@@AEAAX_N@Z
 *     ?TransformInput@CInteractionContextTransformHelper@@QEAAJAEBUtagPOINTER_INFO@@_NPEAU2@@Z
 *     ?UpdateMouseWheelParameters@CInteractionContextWrapper@@AEAAJPEBV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@@Z
 *     ?UpdateTransform@CInteractionContextTransformHelper@@QEAAJAEBVMatrix3x2F@D2D1@@PEA_N@Z
 *     _tlgKeywordOn
 *     memset_0
 */

__int64 __fastcall CInteractionContextWrapper::ProcessInput(
        CInteractionContextWrapper *this,
        const struct tagPOINTER_INFO *a2,
        const struct tagPOINTER_INFO_UNION *a3,
        const struct CMILMatrix *a4,
        unsigned int a5)
{
  int updated; // r14d
  int v10; // eax
  UINT64 PerformanceCount; // rdx
  unsigned __int64 v12; // rcx
  __int64 v13; // rcx
  bool *v14; // r8
  int v15; // xmm1_4
  int v16; // xmm0_4
  int v17; // xmm1_4
  int v18; // xmm0_4
  int v19; // xmm1_4
  __int128 v20; // xmm1
  __int128 v21; // xmm1
  __int128 v22; // xmm1
  int v23; // r14d
  int v24; // r14d
  int v25; // r14d
  __int128 v26; // xmm1
  __int128 v27; // xmm0
  __int128 v28; // xmm1
  __int128 v29; // xmm0
  __int128 v30; // xmm1
  __int128 v31; // xmm0
  __int128 v32; // xmm1
  __int64 v33; // rcx
  __int64 v34; // rcx
  __int64 v35; // r8
  __int64 v36; // r9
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
  int v51; // xmm0_4
  int v52; // xmm1_4
  __int64 v54; // xmm1_8
  int v55; // [rsp+100h] [rbp-80h] BYREF
  int v56; // [rsp+104h] [rbp-7Ch] BYREF
  int v57; // [rsp+108h] [rbp-78h] BYREF
  int v58; // [rsp+10Ch] [rbp-74h] BYREF
  int v59; // [rsp+110h] [rbp-70h] BYREF
  int v60; // [rsp+114h] [rbp-6Ch] BYREF
  int v61; // [rsp+118h] [rbp-68h] BYREF
  int v62; // [rsp+11Ch] [rbp-64h] BYREF
  int v63; // [rsp+120h] [rbp-60h] BYREF
  int v64; // [rsp+124h] [rbp-5Ch] BYREF
  int v65; // [rsp+128h] [rbp-58h] BYREF
  int v66; // [rsp+12Ch] [rbp-54h] BYREF
  int v67; // [rsp+130h] [rbp-50h] BYREF
  int v68; // [rsp+134h] [rbp-4Ch] BYREF
  LONG y; // [rsp+138h] [rbp-48h] BYREF
  LONG x; // [rsp+13Ch] [rbp-44h] BYREF
  LONG v71; // [rsp+140h] [rbp-40h] BYREF
  LONG v72; // [rsp+144h] [rbp-3Ch] BYREF
  DWORD dwTime; // [rsp+148h] [rbp-38h] BYREF
  INT32 InputData; // [rsp+14Ch] [rbp-34h] BYREF
  UINT32 frameId; // [rsp+150h] [rbp-30h] BYREF
  POINTER_INPUT_TYPE pointerType; // [rsp+154h] [rbp-2Ch] BYREF
  UINT32 pointerId; // [rsp+158h] [rbp-28h] BYREF
  _DWORD v78[8]; // [rsp+160h] [rbp-20h] BYREF
  tagPOINTER_INFO v79; // [rsp+180h] [rbp+0h] BYREF
  CInteractionContextWrapper *v80; // [rsp+1E0h] [rbp+60h] BYREF
  _DWORD v81[2]; // [rsp+1F0h] [rbp+70h] BYREF
  tagPOINTER_INFO v82; // [rsp+1F8h] [rbp+78h] BYREF
  __int128 v83; // [rsp+258h] [rbp+D8h]
  __int128 v84; // [rsp+268h] [rbp+E8h]
  __int128 v85; // [rsp+278h] [rbp+F8h]
  unsigned __int64 v86; // [rsp+2C0h] [rbp+140h] BYREF
  int v87; // [rsp+2C8h] [rbp+148h] BYREF

  updated = CInteractionContextWrapper::EnsureInteractionContext(this);
  *((_DWORD *)this + 79) = a5;
  *((_QWORD *)this + 30) = a2->sourceDevice;
  if ( updated >= 0 )
  {
    v10 = *((_DWORD *)this + 55);
    *((_DWORD *)this + 53) = a2->pointerId;
    *((_DWORD *)this + 58) = a2->pointerFlags;
    *((_DWORD *)this + 54) = a2->pointerType;
    if ( a2->frameId != v10 )
    {
      CInteractionContextWrapper::ResetCachedInteractionOutput(this, 1);
      *((_DWORD *)this + 55) = a2->frameId;
      PerformanceCount = a2->PerformanceCount;
      v86 = 0LL;
      if ( (unsigned int)QpcTimeConverter::QpcToMicroSec(
                           (CInteractionContextWrapper *)((char *)this + 616),
                           PerformanceCount,
                           &v86) )
      {
        v12 = v86;
      }
      else
      {
        v12 = 1000LL * a2->dwTime;
      }
      *((_QWORD *)this + 28) = v12;
    }
    if ( CMILMatrix::operator!=((float *)this + 62, (float *)a4) )
    {
      *(_OWORD *)v13 = *(_OWORD *)a4;
      *(_OWORD *)(v13 + 16) = *((_OWORD *)a4 + 1);
      *(_OWORD *)(v13 + 32) = *((_OWORD *)a4 + 2);
      *(_OWORD *)(v13 + 48) = *((_OWORD *)a4 + 3);
      *(_DWORD *)(v13 + 64) = *((_DWORD *)a4 + 16);
      v15 = *(_DWORD *)(v13 + 4);
      v78[0] = *(_DWORD *)v13;
      v16 = *(_DWORD *)(v13 + 16);
      v78[1] = v15;
      v17 = *(_DWORD *)(v13 + 20);
      v78[2] = v16;
      v18 = *(_DWORD *)(v13 + 48);
      v78[3] = v17;
      v19 = *(_DWORD *)(v13 + 52);
      v78[4] = v18;
      v78[5] = v19;
      updated = CInteractionContextTransformHelper::UpdateTransform(
                  (CInteractionContextWrapper *)((char *)this + 328),
                  (const struct D2D1::Matrix3x2F *)v78,
                  v14);
    }
  }
  v20 = *(_OWORD *)&a2->sourceDevice;
  *(_OWORD *)&v79.pointerType = *(_OWORD *)&a2->pointerType;
  *(_OWORD *)&v79.sourceDevice = v20;
  v21 = *(_OWORD *)&a2->ptPixelLocationRaw.x;
  *(_OWORD *)&v79.ptPixelLocation.x = *(_OWORD *)&a2->ptPixelLocation.x;
  *(_OWORD *)&v79.ptPixelLocationRaw.x = v21;
  v22 = *(_OWORD *)&a2->PerformanceCount;
  *(_OWORD *)&v79.dwTime = *(_OWORD *)&a2->dwTime;
  *(_OWORD *)&v79.PerformanceCount = v22;
  if ( updated >= 0 )
  {
    updated = CInteractionContextTransformHelper::TransformInput(
                (CInteractionContextWrapper *)((char *)this + 328),
                a2,
                *((_BYTE *)this + 320),
                &v79);
    if ( updated >= 0 )
    {
      if ( (v79.pointerFlags & 0x180000) != 0 )
      {
        updated = CInteractionContextWrapper::UpdateMouseWheelParameters((__int64)this);
      }
      if ( updated >= 0 )
      {
        v81[0] = a2->pointerType;
        v23 = v81[0];
        v81[1] = 0;
        memset_0(&v82, 0, 0x90uLL);
        v24 = v23 - 2;
        if ( !v24 )
        {
          goto LABEL_17;
        }
        v25 = v24 - 1;
        if ( !v25 )
        {
          v54 = *((_QWORD *)a3 + 14);
          v83 = *((_OWORD *)a3 + 6);
          *(_QWORD *)&v84 = v54;
          goto LABEL_18;
        }
        if ( v25 == 2 )
        {
LABEL_17:
          v26 = *((_OWORD *)a3 + 1);
          *(_OWORD *)&v82.pointerType = *(_OWORD *)a3;
          v27 = *((_OWORD *)a3 + 2);
          *(_OWORD *)&v82.sourceDevice = v26;
          v28 = *((_OWORD *)a3 + 3);
          *(_OWORD *)&v82.ptPixelLocation.x = v27;
          v29 = *((_OWORD *)a3 + 4);
          *(_OWORD *)&v82.ptPixelLocationRaw.x = v28;
          v30 = *((_OWORD *)a3 + 5);
          *(_OWORD *)&v82.dwTime = v29;
          v31 = *((_OWORD *)a3 + 6);
          *(_OWORD *)&v82.PerformanceCount = v30;
          v32 = *((_OWORD *)a3 + 8);
          v83 = v31;
          v84 = *((_OWORD *)a3 + 7);
          v85 = v32;
        }
LABEL_18:
        v33 = *((_QWORD *)this + 2);
        v82 = v79;
        updated = ProcessPointerFramesInteractionContext2(v33, 1LL, 1LL, (__int64)v81);
      }
    }
  }
  if ( (unsigned int)dword_1803F78C0 > 4 && tlgKeywordOn((__int64)&dword_1803F78C0, 2LL) )
  {
    v37 = *((_DWORD *)a4 + 15);
    v38 = *((_DWORD *)a4 + 14);
    y = v79.ptHimetricLocationRaw.y;
    x = v79.ptHimetricLocationRaw.x;
    v71 = a2->ptHimetricLocationRaw.y;
    v72 = a2->ptHimetricLocationRaw.x;
    dwTime = a2->dwTime;
    InputData = a2->InputData;
    frameId = a2->frameId;
    pointerType = a2->pointerType;
    pointerId = a2->pointerId;
    LODWORD(v86) = v37;
    v39 = *((_DWORD *)a4 + 13);
    v87 = v38;
    v40 = *((_DWORD *)a4 + 12);
    v55 = v39;
    v41 = *((_DWORD *)a4 + 11);
    v56 = v40;
    v42 = *((_DWORD *)a4 + 10);
    v57 = v41;
    v43 = *((_DWORD *)a4 + 9);
    v58 = v42;
    v44 = *((_DWORD *)a4 + 8);
    v59 = v43;
    v45 = *((_DWORD *)a4 + 7);
    v60 = v44;
    v46 = *((_DWORD *)a4 + 6);
    v61 = v45;
    v47 = *((_DWORD *)a4 + 5);
    v62 = v46;
    v48 = *((_DWORD *)a4 + 4);
    v63 = v47;
    v49 = *((_DWORD *)a4 + 3);
    v64 = v48;
    v50 = *((_DWORD *)a4 + 2);
    v65 = v49;
    v51 = *((_DWORD *)a4 + 1);
    v66 = v50;
    v52 = *(_DWORD *)a4;
    v67 = v51;
    v68 = v52;
    a5 = updated;
    v80 = this;
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>>(
      v34,
      byte_1803D147F,
      v35,
      v36,
      (__int64)&v80,
      (__int64)&pointerId,
      (__int64)&pointerType,
      (__int64)&frameId,
      (__int64)&InputData,
      (__int64)&dwTime,
      (__int64)&v72,
      (__int64)&v71,
      (__int64)&x,
      (__int64)&y,
      (__int64)&v68,
      (__int64)&v67,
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
      (__int64)&v87,
      (__int64)&v86,
      (__int64)&a5);
  }
  return (unsigned int)updated;
}
