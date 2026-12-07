/*
 * XREFs of ?FlushOcclusionRects@COcclusionContext@@QEAAJXZ
 * Callers:
 *     ?CollectOcclusion@CWindowNode@@UEAAJPEAVCOcclusionContext@@PEAVCOcclusionInfo@@@Z
 * Callees:
 *     ?AddMultipleAndSet@?$DynArrayImpl@$0A@@@IEAAJIIPEBX@Z
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?UpdateDeviceRect@CZOrderedRect@@QEAAXPEBVCMILMatrix@@@Z
 *     __security_check_cookie
 *     McGenEventWrite_EventWriteTransfer
 */

__int64 __fastcall COcclusionContext::FlushOcclusionRects(COcclusionContext *this)
{
  DWORD v2; // edi
  __int64 v3; // r8
  unsigned __int64 i; // rcx
  __int64 v5; // rax
  int v7; // r15d
  __int64 v8; // r12
  __int64 v9; // r14
  __int64 v10; // rax
  const struct CMILMatrix *v11; // rdx
  __int64 v12; // rax
  unsigned int v13; // edx
  signed __int32 v14; // esi
  __int64 v15; // rcx
  __int64 v16; // rax
  int v17; // xmm0_4
  int v18; // xmm1_4
  int v19; // xmm0_4
  int v20; // xmm1_4
  unsigned int v21; // eax
  int v22; // [rsp+30h] [rbp-D0h] BYREF
  int v23; // [rsp+38h] [rbp-C8h] BYREF
  int v24; // [rsp+40h] [rbp-C0h] BYREF
  int v25; // [rsp+48h] [rbp-B8h] BYREF
  int v26; // [rsp+50h] [rbp-B0h] BYREF
  int v27; // [rsp+58h] [rbp-A8h] BYREF
  struct D2D_RECT_F v28; // [rsp+60h] [rbp-A0h] BYREF
  __int128 v29; // [rsp+70h] [rbp-90h]
  __int128 v30; // [rsp+80h] [rbp-80h]
  _EVENT_DATA_DESCRIPTOR v31; // [rsp+90h] [rbp-70h] BYREF
  int *v32; // [rsp+A0h] [rbp-60h]
  int v33; // [rsp+A8h] [rbp-58h]
  int v34; // [rsp+ACh] [rbp-54h]
  int *v35; // [rsp+B0h] [rbp-50h]
  int v36; // [rsp+B8h] [rbp-48h]
  int v37; // [rsp+BCh] [rbp-44h]
  int *v38; // [rsp+C0h] [rbp-40h]
  int v39; // [rsp+C8h] [rbp-38h]
  int v40; // [rsp+CCh] [rbp-34h]
  int *v41; // [rsp+D0h] [rbp-30h]
  int v42; // [rsp+D8h] [rbp-28h]
  int v43; // [rsp+DCh] [rbp-24h]
  int *v44; // [rsp+E0h] [rbp-20h]
  int v45; // [rsp+E8h] [rbp-18h]
  int v46; // [rsp+ECh] [rbp-14h]
  int *v47; // [rsp+F0h] [rbp-10h]
  int v48; // [rsp+F8h] [rbp-8h]
  int v49; // [rsp+FCh] [rbp-4h]

  v2 = 0;
  v3 = 0xCCCCCCCCCCCCCCCDuLL;
  for ( i = 0xCCCCCCCCCCCCCCCDuLL * ((__int64)(*((_QWORD *)this + 160) - *((_QWORD *)this + 159)) >> 2);
        (_DWORD)i;
        LODWORD(i) = v8 )
  {
    v7 = *((_DWORD *)this + 417);
    v8 = (unsigned int)(i - 1);
    *((_DWORD *)this + 417) = v7 + 2;
    v9 = *((_QWORD *)this + 159);
    if ( (Microsoft_Windows_Dwm_CoreEnableBits & 0x10) != 0 )
    {
      v17 = *(_DWORD *)(v9 + 20 * v8 + 12);
      v18 = *(_DWORD *)(v9 + 20 * v8 + 8);
      v27 = 0;
      v34 = 0;
      v37 = 0;
      v40 = 0;
      v43 = 0;
      v46 = 0;
      v49 = 0;
      v32 = &v22;
      v35 = &v23;
      v38 = &v24;
      v41 = &v25;
      v44 = &v26;
      v47 = &v27;
      v26 = v17;
      v19 = *(_DWORD *)(v9 + 20 * v8 + 4);
      v25 = v18;
      v20 = *(_DWORD *)(v9 + 20 * v8);
      v33 = 4;
      v36 = 4;
      v39 = 4;
      v42 = 4;
      v45 = 4;
      v48 = 4;
      v24 = v19;
      v23 = v20;
      v22 = v7;
      McGenEventWrite_EventWriteTransfer(
        &Microsoft_Windows_Dwm_Core_Provider_Context,
        &EVTDESC_ETWGUID_OCCLUSIONEVENT,
        v3,
        7u,
        &v31);
    }
    if ( *(_BYTE *)(v9 + 20 * v8 + 16) )
    {
      v10 = *((_QWORD *)this + 188);
    }
    else
    {
      v10 = 0LL;
    }
    if ( *((_BYTE *)this + 1524) )
    {
      v11 = (COcclusionContext *)((char *)this + 1532);
    }
    else
    {
      v11 = 0LL;
    }
    LODWORD(v29) = v7;
    v28 = 0LL;
    *((_QWORD *)&v29 + 1) = v10;
    v30 = *(_OWORD *)(v9 + 20 * v8);
    CZOrderedRect::UpdateDeviceRect(&v28, v11);
    v12 = *((unsigned int *)this + 150);
    v13 = v12 + 1;
    if ( (int)v12 + 1 < (unsigned int)v12 )
    {
      v2 = -2147024362;
      v21 = 181;
      v14 = -2147024362;
      goto LABEL_22;
    }
    v14 = 0;
    if ( v13 > *((_DWORD *)this + 149) )
    {
      v14 = DynArrayImpl<0>::AddMultipleAndSet((__int64)this + 576, 0x30u, 1, &v28);
      v2 = v14;
      if ( v14 < 0 )
      {
        v21 = 192;
LABEL_22:
        MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v2, v21, 0LL);
        MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v14, 0x27u, 0LL);
        MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v14, 0x367u, 0LL);
        break;
      }
    }
    else
    {
      v15 = 3 * v12;
      v16 = *((_QWORD *)this + 72);
      v15 *= 2LL;
      *(struct D2D_RECT_F *)(v16 + 8 * v15) = v28;
      *(_OWORD *)(v16 + 8 * v15 + 16) = v29;
      *(_OWORD *)(v16 + 8 * v15 + 32) = v30;
      *((_DWORD *)this + 150) = v13;
    }
    v2 = v14;
  }
  v5 = (__int64)(*((_QWORD *)this + 137) - *((_QWORD *)this + 136)) >> 4;
  if ( v5 )
  {
    *((_QWORD *)this + 137) -= 16 * v5;
  }
  if ( 0xCCCCCCCCCCCCCCCDuLL * ((__int64)(*((_QWORD *)this + 160) - *((_QWORD *)this + 159)) >> 2) )
  {
    *((_QWORD *)this + 160) -= 4 * ((__int64)(*((_QWORD *)this + 160) - *((_QWORD *)this + 159)) >> 2);
  }
  return v2;
}
