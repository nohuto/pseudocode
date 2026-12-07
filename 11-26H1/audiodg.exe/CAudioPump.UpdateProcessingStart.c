/*
 * XREFs of ?UpdateProcessingStart@CAudioPump@@AEAA_JXZ
 * Callers:
 *     ?SetDeadlineForNextProcessingPass@CAudioPump@@AEAAXXZ
 * Callees:
 *     ?AddToSums@?$LinearFitT@$0BAA@@@QEAA_NAEBUPoint@1@@Z
 *     ?InitWithPoint@?$LinearFitT@$0BAA@@@QEAAXAEBUPoint@1@@Z
 *     ?RebaseSums@?$LinearFitT@$0BAA@@@QEAA_NXZ
 *     ?Reset@?$LinearFitT@$0BAA@@@QEAAXXZ
 *     __security_check_cookie
 *     floor
 *     McGenEventWrite_EtwEventWriteTransfer
 */

__int64 __fastcall CAudioPump::UpdateProcessingStart(CAudioPump *this)
{
  int v1; // r15d
  __int64 v2; // rax
  __int64 v4; // rcx
  unsigned int v5; // edi
  __int64 v6; // r12
  char *v7; // r11
  __int64 v8; // rsi
  __int64 v9; // r14
  _QWORD *v10; // r9
  __int64 v11; // r13
  __int64 v12; // rcx
  __int64 v13; // rax
  __int64 v14; // rdx
  __int64 v15; // rcx
  unsigned __int64 *v16; // r15
  __int64 v17; // rsi
  __int128 v18; // rax
  bool v19; // zf
  _QWORD *v20; // rdx
  unsigned __int64 v21; // r8
  unsigned __int64 v22; // rcx
  __int64 v23; // r12
  __int128 v24; // rax
  bool v25; // zf
  unsigned __int64 v26; // rcx
  unsigned __int64 v27; // rdx
  unsigned __int64 v28; // rcx
  char *v29; // r12
  __int64 v30; // rax
  int v31; // eax
  double v32; // xmm2_8
  double v33; // xmm4_8
  double v34; // xmm3_8
  double v35; // xmm1_8
  unsigned __int64 v36; // rsi
  _QWORD *v37; // r14
  double v38; // xmm6_8
  double v39; // xmm0_8
  __int64 v40; // r15
  unsigned int v41; // edx
  __int64 v42; // rdx
  __int64 v43; // rcx
  unsigned __int64 v44; // rdx
  _QWORD *v46; // rdi
  BOOL v47; // r15d
  __int64 v48; // [rsp+38h] [rbp-D0h] BYREF
  _QWORD *v49; // [rsp+40h] [rbp-C8h] BYREF
  __int64 v50; // [rsp+48h] [rbp-C0h] BYREF
  unsigned __int64 v51; // [rsp+50h] [rbp-B8h] BYREF
  CAudioPump *v52; // [rsp+58h] [rbp-B0h] BYREF
  unsigned __int64 v53; // [rsp+60h] [rbp-A8h] BYREF
  __int64 v54; // [rsp+68h] [rbp-A0h] BYREF
  unsigned __int64 v55; // [rsp+70h] [rbp-98h] BYREF
  __int64 v56; // [rsp+78h] [rbp-90h] BYREF
  __int64 v57; // [rsp+80h] [rbp-88h] BYREF
  _EVENT_DATA_DESCRIPTOR v58; // [rsp+88h] [rbp-80h] BYREF
  CAudioPump **v59; // [rsp+98h] [rbp-70h]
  __int64 v60; // [rsp+A0h] [rbp-68h]
  unsigned __int64 *v61; // [rsp+A8h] [rbp-60h]
  __int64 v62; // [rsp+B0h] [rbp-58h]
  _QWORD *v63; // [rsp+B8h] [rbp-50h]
  __int64 v64; // [rsp+C0h] [rbp-48h]
  __int64 *v65; // [rsp+C8h] [rbp-40h]
  __int64 v66; // [rsp+D0h] [rbp-38h]
  __int64 *v67; // [rsp+D8h] [rbp-30h]
  __int64 v68; // [rsp+E0h] [rbp-28h]
  unsigned __int64 *v69; // [rsp+E8h] [rbp-20h]
  __int64 v70; // [rsp+F0h] [rbp-18h]
  __int64 *v71; // [rsp+F8h] [rbp-10h]
  __int64 v72; // [rsp+100h] [rbp-8h]
  __int64 *v73; // [rsp+108h] [rbp+0h]
  __int64 v74; // [rsp+110h] [rbp+8h]
  __int64 *v75; // [rsp+118h] [rbp+10h]
  __int64 v76; // [rsp+120h] [rbp+18h]
  unsigned __int64 *v77; // [rsp+128h] [rbp+20h]
  __int64 v78; // [rsp+130h] [rbp+28h]

  v2 = *((_QWORD *)this + 581);
  v51 = 0LL;
  LODWORD(v48) = 0;
  if ( v2 )
  {
    v4 = *((_QWORD *)this + 583);
    LODWORD(v48) = 1;
    ++*((_QWORD *)this + 582);
    v51 = v4 - v2;
  }
  v5 = *((_DWORD *)this + 114);
  v6 = *((_QWORD *)this + 583);
  v7 = (char *)this + 448;
  v8 = *((_QWORD *)this + 582);
  v9 = 16LL * (unsigned __int8)v5;
  v10 = (_QWORD *)((char *)this + v9 + 552);
  v49 = v10;
  if ( !v5 )
  {
    *v10 = v8;
    *(_QWORD *)((char *)this + v9 + 560) = v6;
    LinearFitT<256>::InitWithPoint((__int64)this + 448, (CAudioPump *)((char *)this + v9 + 552));
    v16 = (unsigned __int64 *)((char *)this + 528);
    v29 = (char *)this + 448;
    goto LABEL_25;
  }
  v11 = 16LL * (unsigned __int8)(v5 - 1);
  v12 = *(_QWORD *)((char *)this + v11 + 560) - v6;
  if ( v12 < 0 )
  {
    v12 = v6 - *(_QWORD *)((char *)this + v11 + 560);
  }
  v13 = *(_QWORD *)((char *)this + v11 + 552) + *((_QWORD *)this + 67);
  v52 = (CAudioPump *)v12;
  if ( v8 <= v13 && v12 <= *((_QWORD *)this + 68) )
  {
    v29 = (char *)this + 448;
    goto LABEL_32;
  }
  LOBYTE(v1) = 0;
  LODWORD(v50) = v1;
  if ( v5 > 0x100 )
  {
    if ( (v5 & 0x1FF) == 0 )
    {
      v47 = LinearFitT<256>::RebaseSums((__int64)this + 448) == 0;
      v7 = (char *)this + 448;
      v10 = (_QWORD *)((char *)this + v9 + 552);
      LODWORD(v50) = v47;
    }
    v14 = *v10 - *((_QWORD *)this + 61);
    v15 = *(_QWORD *)((char *)this + v9 + 560) - *((_QWORD *)this + 62);
    *((_QWORD *)this + 63) -= v14;
    *((_QWORD *)this + 64) -= v15;
    *((_QWORD *)this + 65) -= v14 * v15;
    *((_QWORD *)this + 66) -= v14 * v14;
  }
  *v10 = v8;
  v16 = (unsigned __int64 *)((char *)this + 528);
  *(_QWORD *)((char *)this + v9 + 560) = v6;
  v17 = v8 - *((_QWORD *)this + 61);
  v53 = 0LL;
  v18 = v17 * (__int128)v17;
  if ( (__int64)v18 < 0 )
  {
    v19 = *((_QWORD *)&v18 + 1) == -1LL;
  }
  else
  {
    v19 = *((_QWORD *)&v18 + 1) == 0LL;
  }
  if ( !v19 )
  {
    goto LABEL_55;
  }
  v20 = (_QWORD *)((char *)this + 496);
  v21 = *v16 + v18;
  v22 = *v16 >> 63;
  if ( (_DWORD)v22 == (unsigned int)((unsigned __int64)(v17 * v17) >> 32) >> 31 )
  {
    if ( (_DWORD)v22 != v21 > 0x7FFFFFFFFFFFFFFFLL )
    {
LABEL_55:
      v29 = (char *)this + 448;
      if ( !LinearFitT<256>::RebaseSums((__int64)v7) )
      {
LABEL_42:
        v46 = v49;
LABEL_43:
        LinearFitT<256>::Reset((__int64)v29);
        *(_OWORD *)((char *)this + 552) = *(_OWORD *)v46;
        *((_QWORD *)this + 61) = *((_QWORD *)this + 69);
        *((_QWORD *)this + 62) = *((_QWORD *)this + 70);
        *((_DWORD *)this + 114) = 1;
        goto LABEL_25;
      }
      v46 = (_QWORD *)((char *)this + v9 + 552);
      if ( !LinearFitT<256>::AddToSums((__int64)this + 448, v46) )
      {
        goto LABEL_43;
      }
      v10 = v49;
      goto LABEL_22;
    }
  }
  else
  {
    v20 = (_QWORD *)((char *)this + 496);
  }
  v23 = v6 - *v20;
  v53 = 0LL;
  v24 = v17 * (__int128)v23;
  if ( (__int64)v24 < 0 )
  {
    v25 = *((_QWORD *)&v24 + 1) == -1LL;
  }
  else
  {
    v25 = *((_QWORD *)&v24 + 1) == 0LL;
  }
  if ( !v25 )
  {
    goto LABEL_55;
  }
  v26 = *((_QWORD *)this + 65);
  v27 = v26 + v24;
  v28 = v26 >> 63;
  if ( (_DWORD)v28 == (unsigned int)((unsigned __int64)(v17 * v23) >> 32) >> 31
    && (_DWORD)v28 != v27 > 0x7FFFFFFFFFFFFFFFLL )
  {
    goto LABEL_55;
  }
  *((_QWORD *)this + 64) += v23;
  v29 = (char *)this + 448;
  *((_QWORD *)this + 63) += v17;
  ++*((_DWORD *)this + 114);
  *((_QWORD *)this + 65) = v27;
  *v16 = v21;
LABEL_22:
  if ( (_BYTE)v50 )
  {
    goto LABEL_42;
  }
  if ( *v10 <= *(_QWORD *)((char *)this + v11 + 552) )
  {
    goto LABEL_42;
  }
  v30 = *((_QWORD *)this + 68);
  if ( v30 > 0 && (__int64)v52 > v30 )
  {
    goto LABEL_42;
  }
LABEL_25:
  v5 = *((_DWORD *)this + 114);
  if ( v5 )
  {
    v31 = 256;
    v32 = (double)(int)*((_QWORD *)this + 63);
    if ( v5 < 0x100 )
    {
      v31 = *((_DWORD *)this + 114);
    }
    v33 = (double)v31;
    v34 = (double)(int)*v16 - v32 * v32 / (double)v31;
    if ( COERCE_DOUBLE(*(_QWORD *)&v34 & _xmm) <= 0.01 || v5 <= 4 )
    {
      v35 = *((double *)this + 60);
    }
    else
    {
      v35 = ((double)(int)*((_QWORD *)this + 65) - (double)(int)*((_QWORD *)this + 64) * v32 / v33) / v34;
    }
    *((double *)this + 59) = v35;
    *((double *)this + 58) = ((double)(int)*((_QWORD *)this + 64) - v32 * v35) / v33;
  }
LABEL_32:
  v36 = *((_QWORD *)this + 582);
  v37 = (_QWORD *)*((_QWORD *)this + 583);
  *((_QWORD *)this + 581) = v37;
  v38 = *((double *)this + 59);
  v39 = floor(
          (double)((int)v36 - *((_DWORD *)this + 122)) * v38
        + (double)(int)*((_QWORD *)this + 62)
        + *((double *)this + 58)
        + 0.5);
  v40 = (unsigned int)(int)v39;
  if ( v5 <= 1 )
  {
    v42 = 0LL;
  }
  else
  {
    v41 = (unsigned __int8)v5;
    if ( v5 <= 0x100 )
    {
      v41 = 0;
    }
    v42 = *((_QWORD *)this + 2 * (unsigned __int8)(v5 - 1) + 69) - *((_QWORD *)this + 2 * v41 + 69);
  }
  if ( (byte_1400E5EC1 & 8) != 0 )
  {
    v56 = *((_QWORD *)this + 13);
    v43 = v42 * v56;
    v54 = v40 - (_QWORD)v37;
    v50 = (unsigned int)(int)v39;
    v44 = (__int64)((unsigned __int128)(v42 * v56 * (__int128)0x346DC5D63886594BLL) >> 64) >> 11;
    v49 = v37;
    v52 = this;
    v53 = (v44 >> 63) + v44;
    v60 = 8LL;
    v62 = 8LL;
    v64 = 8LL;
    v66 = 8LL;
    v68 = 8LL;
    v70 = 8LL;
    v57 = (unsigned int)(int)v38;
    v55 = v51;
    v59 = &v52;
    v61 = &v51;
    v63 = &v49;
    v65 = &v50;
    v67 = &v54;
    v69 = &v55;
    v71 = &v48;
    v73 = &v56;
    v75 = &v57;
    v77 = &v53;
    v51 = v36;
    v72 = 4LL;
    v74 = 8LL;
    v76 = 8LL;
    v78 = 8LL;
    McGenEventWrite_EtwEventWriteTransfer(v43, &AudioCore_Pump_CorrectPosition, v56, 0xBu, &v58);
    v36 = *((_QWORD *)this + 582);
  }
  if ( v40 - (__int64)v37 > *((_QWORD *)this + 13) )
  {
    LinearFitT<256>::Reset((__int64)v29);
    *((_QWORD *)this + 581) = 0LL;
    *((_QWORD *)this + 582) = 0LL;
    return *((_QWORD *)this + 583);
  }
  if ( v36 <= 0xA )
  {
    return *((_QWORD *)this + 583);
  }
  return (unsigned int)(int)v39;
}
