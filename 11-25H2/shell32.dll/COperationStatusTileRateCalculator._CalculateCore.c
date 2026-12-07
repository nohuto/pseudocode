/*
 * XREFs of ?_CalculateCore@COperationStatusTileRateCalculator@@AEAAJ_K00000PEAN1@Z
 * Callers:
 *     ?RefreshStatusElements@COperationStatusTile@@UEAAJXZ
 * Callees:
 *     McTemplateU0xggg_EtwEventWriteTransfer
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
  ULONGLONG TickCount64; // r15
  ULONGLONG *v14; // rax
  unsigned __int64 v15; // rdx
  double v16; // xmm1_8
  __int64 v17; // rax
  __int64 v18; // rax
  unsigned int v19; // ecx
  __int64 v20; // rcx
  double v21; // xmm4_8
  double v22; // xmm2_8
  double v23; // xmm0_8
  bool v24; // zf
  int v26; // ecx
  double v27; // xmm3_8
  double v28; // xmm3_8
  unsigned __int64 v29; // rax
  bool v30; // cf
  __int64 v31; // rcx
  double v32; // xmm0_8
  unsigned __int64 v33; // rax
  __int64 v34; // r8
  double v35; // xmm1_8
  unsigned __int64 v36; // rax
  __int64 v37; // rcx
  double v38; // xmm2_8
  double v39; // xmm2_8
  ULONGLONG v40; // rax
  unsigned __int64 v41; // rax

  v9 = 0;
  *a8 = 0.0;
  *a9 = 0.0;
  TickCount64 = GetTickCount64();
  v14 = (ULONGLONG *)((char *)this + 32);
  v15 = *((_QWORD *)this + 4);
  if ( v15 < TickCount64 && *((_DWORD *)this + 10) )
  {
    if ( !a4 && !a6 || !*(_QWORD *)this )
    {
LABEL_10:
      ++*(_QWORD *)this;
      *((_QWORD *)this + 1) = a4;
      *((_QWORD *)this + 2) = a6;
      *((_QWORD *)this + 3) = a2;
      *v14 = TickCount64;
      return v9;
    }
    v26 = TickCount64 - v15;
    if ( (__int64)(TickCount64 - v15) < 0 )
    {
      v40 = v26 & 1 | ((TickCount64 - v15) >> 1);
      v27 = (double)(int)v40 + (double)(int)v40;
    }
    else
    {
      v27 = (double)v26;
    }
    v28 = v27 * 0.001;
    if ( *((_DWORD *)this + 10) == 2 )
    {
      v29 = a4 - *((_QWORD *)this + 1);
      v30 = *((_QWORD *)this + 1) < a4;
    }
    else
    {
      v29 = a6 - *((_QWORD *)this + 2);
      v30 = *((_QWORD *)this + 2) < a6;
    }
    v31 = v29 & -(__int64)v30;
    if ( v31 < 0 )
    {
      v32 = (double)(int)(v31 & 1 | ((unsigned __int64)v31 >> 1))
          + (double)(int)(v31 & 1 | ((unsigned __int64)v31 >> 1));
    }
    else
    {
      v32 = (double)(int)v31;
    }
    v33 = 0LL;
    if ( v32 >= 9.223372036854776e18 )
    {
      v32 = v32 - 9.223372036854776e18;
      if ( v32 < 9.223372036854776e18 )
      {
        v33 = 0x8000000000000000uLL;
      }
    }
    v34 = v33 + (unsigned int)(int)v32;
    if ( v34 < 0 )
    {
      v35 = (double)(int)(v34 & 1 | ((unsigned __int64)v34 >> 1))
          + (double)(int)(v34 & 1 | ((unsigned __int64)v34 >> 1));
    }
    else
    {
      v35 = (double)(int)v34;
    }
    v36 = a2 - *((_QWORD *)this + 3);
    v16 = v35 / v28;
    v37 = v36 & -(__int64)(*((_QWORD *)this + 3) < a2);
    if ( v37 < 0 )
    {
      v41 = v37 & 1 | ((v36 & -(__int64)(*((_QWORD *)this + 3) < a2)) >> 1);
      v38 = (double)(int)v41 + (double)(int)v41;
    }
    else
    {
      v38 = (double)(int)v37;
    }
    v39 = v38 / v28;
    if ( *((_DWORD *)this + 10) == 2 )
    {
      if ( a4 != a5 )
      {
        goto LABEL_5;
      }
    }
    else if ( a6 != a7 && a4 != a5 || a2 > a3 )
    {
LABEL_5:
      v17 = *((unsigned int *)this + 166);
      *((double *)this + 44) = v16 - *((double *)this + v17 + 7) + *((double *)this + 44);
      *((double *)this + v17 + 7) = v16;
      v18 = *((unsigned int *)this + 166);
      *((double *)this + 82) = v39 - *((double *)this + v18 + 45) + *((double *)this + 82);
      *((double *)this + v18 + 45) = v39;
      v19 = *((_DWORD *)this + 166) + 1;
      LODWORD(v15) = (3134165325u * (unsigned __int64)v19) >> 32;
      v20 = v19 % 0x25;
      *((_DWORD *)this + 166) = v20;
      if ( *((_BYTE *)this + 668) || !(_DWORD)v20 )
      {
        *((_BYTE *)this + 668) = 1;
        v20 = 37LL;
      }
      else
      {
        *((_BYTE *)this + 668) = 0;
      }
      v21 = *((double *)this + 44);
      v22 = v21 / (double)(int)v20;
      v23 = *((double *)this + 82) / (double)(int)v20;
      *((double *)this + 6) = v22;
      v24 = (Microsoft_Windows_Shell_CoreEnableBits & 0x400000) == 0;
      *a9 = v23;
      if ( !v24 )
      {
        McTemplateU0xggg_EtwEventWriteTransfer(v20, v15, v34, v28, SLOBYTE(v21), SLOBYTE(v22));
      }
      *a8 = *((double *)this + 6);
      v14 = (ULONGLONG *)((char *)this + 32);
      goto LABEL_10;
    }
    v16 = *((double *)this + 6);
    goto LABEL_5;
  }
  return (unsigned int)-2147418113;
}
