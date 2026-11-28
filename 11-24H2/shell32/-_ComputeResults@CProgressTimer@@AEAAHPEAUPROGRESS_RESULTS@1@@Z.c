/*
 * XREFs of ?_ComputeResults@CProgressTimer@@AEAAHPEAUPROGRESS_RESULTS@1@@Z @ 0x1801D2594
 * Callers:
 *     ?GetMillisecondsRemaining@CProgressTimer@@UEAAJPEA_K@Z @ 0x18037DA40 (-GetMillisecondsRemaining@CProgressTimer@@UEAAJPEA_K@Z.c)
 * Callees:
 *     ?_MillisecondsFromTick@@YA_K_K@Z @ 0x18013972C (-_MillisecondsFromTick@@YA_K_K@Z.c)
 *     ?_AddMeanData@CProgressTimer@@AEAAX_K@Z @ 0x1801D2708 (-_AddMeanData@CProgressTimer@@AEAAX_K@Z.c)
 *     McTemplateU0xxx_EtwEventWriteTransfer @ 0x180382640 (McTemplateU0xxx_EtwEventWriteTransfer.c)
 */

__int64 __fastcall CProgressTimer::_ComputeResults(__int64 this, struct CProgressTimer::PROGRESS_RESULTS *a2)
{
  struct CProgressTimer::PROGRESS_RESULTS *v2; // rdi
  CProgressTimer *v3; // rbx
  int v4; // r14d
  int v5; // esi
  __int64 v6; // rbp
  char *v7; // rax
  __int64 v8; // rcx
  unsigned int v9; // esi
  __int64 v10; // r9
  __int64 v11; // r8
  bool v12; // zf
  __int64 v14; // [rsp+20h] [rbp-18h]

  *(_QWORD *)a2 = 0LL;
  v2 = a2;
  *((_QWORD *)a2 + 1) = 0LL;
  v3 = (CProgressTimer *)this;
  *((_QWORD *)a2 + 2) = 0LL;
  v4 = *(_DWORD *)(this + 8056);
  v5 = *(_DWORD *)(this + 8060);
  if ( v4 )
  {
    this = *(int *)(this + 8060);
    do
    {
      --v5;
      v6 = this - 1;
      if ( v5 < 0 )
      {
        v5 = 499;
        v6 = 499LL;
      }
      *(_QWORD *)v2 += *((_QWORD *)v3 + 2 * this + 7);
      v7 = (char *)(this + 4);
      v8 = *(_QWORD *)v2;
      *((_QWORD *)v2 + 1) += *((_QWORD *)v3 + 2 * (_QWORD)v7);
      if ( _MillisecondsFromTick(v8) > 0x9C40 )
        break;
      this = v6;
      --v4;
    }
    while ( v4 );
  }
  v9 = 1;
  if ( *((_QWORD *)v2 + 1) )
  {
    CProgressTimer::_AddMeanData(v3, *(_QWORD *)v2 / *((_QWORD *)v2 + 1));
    *((_DWORD *)v3 + 2014) = 0;
    v10 = *((_QWORD *)v3 + 1110);
    *((_DWORD *)v3 + 2015) = 499;
    v12 = (Microsoft_Windows_Shell_CoreEnableBits & 1) == 0;
    *((_QWORD *)v2 + 2) = v10;
    if ( !v12 )
    {
      this = v10 * (*((_QWORD *)v3 + 1116) - *((_QWORD *)v3 + 1115));
      a2 = (struct CProgressTimer::PROGRESS_RESULTS *)(*(_QWORD *)v2 % *((_QWORD *)v2 + 1));
      LOBYTE(v14) = this;
      v11 = *(_QWORD *)v2 / *((_QWORD *)v2 + 1);
      goto LABEL_16;
    }
  }
  else if ( *((_DWORD *)v3 + 2216) )
  {
    v12 = (Microsoft_Windows_Shell_CoreEnableBits & 1) == 0;
    v10 = *((_QWORD *)v3 + 1110);
    *((_QWORD *)v2 + 2) = v10;
    if ( !v12 )
    {
      v14 = v10 * (*((_QWORD *)v3 + 1116) - *((_QWORD *)v3 + 1115));
      goto LABEL_11;
    }
  }
  else
  {
    v9 = 0;
    if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    {
      LOBYTE(v14) = 0;
      LODWORD(v10) = 0;
LABEL_11:
      LODWORD(v11) = 0;
LABEL_16:
      McTemplateU0xxx_EtwEventWriteTransfer(this, (_DWORD)a2, v11, v10, v14);
    }
  }
  return v9;
}
