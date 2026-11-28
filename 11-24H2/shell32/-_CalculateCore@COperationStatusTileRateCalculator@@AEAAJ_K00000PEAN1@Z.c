/*
 * XREFs of ?_CalculateCore@COperationStatusTileRateCalculator@@AEAAJ_K00000PEAN1@Z @ 0x1800CF0D8
 * Callers:
 *     ?RefreshStatusElements@COperationStatusTile@@UEAAJXZ @ 0x1800CCBF0 (-RefreshStatusElements@COperationStatusTile@@UEAAJXZ.c)
 * Callees:
 *     McTemplateU0xggg_EtwEventWriteTransfer @ 0x1803C1F74 (McTemplateU0xggg_EtwEventWriteTransfer.c)
 */

__int64 __fastcall COperationStatusTileRateCalculator::_CalculateCore(
        COperationStatusTileRateCalculator *this,
        unsigned __int64 a2,
        unsigned __int64 a3,
        unsigned __int64 a4,
        unsigned __int64 a5,
        unsigned __int64 a6,
        unsigned __int64 a7,
        double *a8,
        double *a9)
{
  unsigned int v9; // edi
  int v13; // r9d
  ULONGLONG TickCount64; // r15
  ULONGLONG *v15; // rax
  ULONGLONG v16; // rdx
  double v17; // xmm1_8
  __int64 v18; // rax
  __int64 v19; // rax
  unsigned int v20; // ecx
  int v21; // edx
  signed int v22; // ecx
  double v23; // xmm4_8
  double v24; // xmm2_8
  double v25; // xmm0_8
  bool v26; // zf
  int v28; // ecx
  double v29; // xmm3_8
  double v30; // xmm3_8
  unsigned __int64 v31; // rax
  bool v32; // cf
  __int64 v33; // rcx
  double v34; // xmm0_8
  unsigned __int64 v35; // rax
  __int64 v36; // r8
  double v37; // xmm1_8
  unsigned __int64 v38; // rax
  __int64 v39; // rcx
  double v40; // xmm2_8
  double v41; // xmm2_8
  ULONGLONG v42; // rax
  unsigned __int64 v43; // rax

  v9 = 0;
  *a8 = 0.0;
  *a9 = 0.0;
  TickCount64 = GetTickCount64();
  v15 = (ULONGLONG *)((char *)this + 32);
  v16 = *((_QWORD *)this + 4);
  if ( v16 < TickCount64 && *((_DWORD *)this + 10) )
  {
    if ( !a4 && !a6 || !*(_QWORD *)this )
    {
LABEL_10:
      ++*(_QWORD *)this;
      *((_QWORD *)this + 1) = a4;
      *((_QWORD *)this + 2) = a6;
      *((_QWORD *)this + 3) = a2;
      *v15 = TickCount64;
      return v9;
    }
    v28 = TickCount64 - v16;
    if ( (__int64)(TickCount64 - v16) < 0 )
    {
      v42 = v28 & 1 | ((TickCount64 - v16) >> 1);
      v29 = (double)(int)v42 + (double)(int)v42;
    }
    else
    {
      v29 = (double)v28;
    }
    v30 = v29 * 0.001;
    if ( *((_DWORD *)this + 10) == 2 )
    {
      v31 = a4 - *((_QWORD *)this + 1);
      v32 = *((_QWORD *)this + 1) < a4;
    }
    else
    {
      v31 = a6 - *((_QWORD *)this + 2);
      v32 = *((_QWORD *)this + 2) < a6;
    }
    v33 = v31 & -(__int64)v32;
    if ( v33 < 0 )
      v34 = (double)(int)(v33 & 1 | ((unsigned __int64)v33 >> 1))
          + (double)(int)(v33 & 1 | ((unsigned __int64)v33 >> 1));
    else
      v34 = (double)(int)v33;
    v35 = 0LL;
    if ( v34 >= 9.223372036854776e18 )
    {
      v34 = v34 - 9.223372036854776e18;
      if ( v34 < 9.223372036854776e18 )
        v35 = 0x8000000000000000uLL;
    }
    v36 = v35 + (unsigned int)(int)v34;
    if ( v36 < 0 )
      v37 = (double)(int)(v36 & 1 | ((unsigned __int64)v36 >> 1))
          + (double)(int)(v36 & 1 | ((unsigned __int64)v36 >> 1));
    else
      v37 = (double)(int)v36;
    v38 = a2 - *((_QWORD *)this + 3);
    v17 = v37 / v30;
    v39 = v38 & -(__int64)(*((_QWORD *)this + 3) < a2);
    if ( v39 < 0 )
    {
      v43 = v39 & 1 | ((v38 & -(__int64)(*((_QWORD *)this + 3) < a2)) >> 1);
      v40 = (double)(int)v43 + (double)(int)v43;
    }
    else
    {
      v40 = (double)(int)v39;
    }
    v41 = v40 / v30;
    if ( *((_DWORD *)this + 10) == 2 )
    {
      if ( a4 != a5 )
        goto LABEL_5;
    }
    else if ( a6 != a7 && a4 != a5 || a2 > a3 )
    {
LABEL_5:
      v18 = *((unsigned int *)this + 166);
      *((double *)this + 44) = v17 - *((double *)this + v18 + 7) + *((double *)this + 44);
      *((double *)this + v18 + 7) = v17;
      v19 = *((unsigned int *)this + 166);
      *((double *)this + 82) = v41 - *((double *)this + v19 + 45) + *((double *)this + 82);
      *((double *)this + v19 + 45) = v41;
      v20 = *((_DWORD *)this + 166) + 1;
      v21 = (3134165325u * (unsigned __int64)v20) >> 32;
      v22 = v20 % 0x25;
      *((_DWORD *)this + 166) = v22;
      if ( *((_BYTE *)this + 668) || !v22 )
      {
        *((_BYTE *)this + 668) = 1;
        v22 = 37;
      }
      else
      {
        *((_BYTE *)this + 668) = 0;
      }
      v23 = *((double *)this + 44);
      v24 = v23 / (double)v22;
      v25 = *((double *)this + 82) / (double)v22;
      *((double *)this + 6) = v24;
      v26 = (Microsoft_Windows_Shell_CoreEnableBits & 0x400000) == 0;
      *a9 = v25;
      if ( !v26 )
        McTemplateU0xggg_EtwEventWriteTransfer(v22, v21, v36, v13, SLOBYTE(v23), SLOBYTE(v24));
      *a8 = *((double *)this + 6);
      v15 = (ULONGLONG *)((char *)this + 32);
      goto LABEL_10;
    }
    v17 = *((double *)this + 6);
    goto LABEL_5;
  }
  return (unsigned int)-2147418113;
}
