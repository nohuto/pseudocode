/*
 * XREFs of MmSetPfnListInfo
 * Callers:
 *     PfpPfnPrioRequest
 * Callees:
 *     __security_check_cookie
 *     KiLowerIrqlProcessIrqlFlags
 *     memset_0
 *     MiAddPageToHeatRanges
 *     MiGetPfnPriority
 *     MiIdentifyPfn
 *     MiIssuePageHeatList
 *     MiPageToNode
 *     MiRelinkStandbyPage
 *     MiSafeLockPage
 *     MiSetActivePfnHeat
 *     MiUnlockPage
 */

__int64 __fastcall MmSetPfnListInfo(__int64 a1, _QWORD *a2, int a3)
{
  unsigned __int64 v6; // rdx
  _QWORD *v7; // r8
  unsigned __int64 v8; // r9
  unsigned int v9; // r12d
  _QWORD *v10; // r13
  unsigned __int64 v11; // r15
  __int64 v12; // rdi
  unsigned __int8 v13; // al
  unsigned __int64 v14; // r14
  char v15; // cl
  int PfnPriority; // eax
  int v17; // r10d
  int v18; // r11d
  __int64 v19; // xmm1_8
  __int64 v21; // rbx
  __int64 v22; // rax
  __int64 v23; // rax
  _QWORD v24[3]; // [rsp+28h] [rbp-89h] BYREF
  __int64 v25; // [rsp+40h] [rbp-71h]
  _QWORD v26[2]; // [rsp+48h] [rbp-69h] BYREF
  _BYTE v27[128]; // [rsp+58h] [rbp-59h] BYREF

  HIDWORD(v24[0]) = a3;
  v25 = 0LL;
  *(_OWORD *)&v24[1] = 0LL;
  memset_0(v27, 0, sizeof(v27));
  if ( a3 && (HvlEnlightenments & 0x8400000) == 0 )
  {
    return 3221225659LL;
  }
  v9 = 0;
  v26[1] = qword_140E2ED78;
  v10 = &a2[3 * a1];
  v26[0] = 130LL;
  while ( a2 < v10 )
  {
    v11 = a2[1];
    v12 = 48 * v11 - 0x220000000000LL;
    v13 = MiSafeLockPage(v11);
    v14 = v13;
    if ( v13 == 17 )
    {
      goto LABEL_23;
    }
    if ( v11 > qword_140E2DD60 || ((*(_QWORD *)(48 * v11 - 0x21FFFFFFFFD8LL) >> 54) & 1) == 0 )
    {
      MiUnlockPage(48 * v11 - 0x220000000000LL, v13);
LABEL_23:
      v9 = -1073741584;
      goto LABEL_18;
    }
    MiIdentifyPfn(v11, &v24[1]);
    if ( v25 != a2[2] )
    {
      goto LABEL_20;
    }
    if ( ((v24[1] ^ *a2) & 0x1FFFFFFFFFFFE00LL) != 0 )
    {
      goto LABEL_20;
    }
    v15 = *(_BYTE *)(v12 + 34) & 7;
    if ( v15 != 6 && (unsigned __int8)(v15 - 2) > 2u )
    {
      goto LABEL_20;
    }
    if ( HIDWORD(v24[0]) )
    {
      if ( (*a2 & 0x80u) == 0LL || v15 != 2 || (unsigned __int16)*(_DWORD *)(v12 + 32) )
      {
        goto LABEL_20;
      }
      v21 = *((_QWORD *)qword_140E30108 + ((*(_QWORD *)(v12 + 40) >> 43) & 0x3FFLL));
      v22 = *(_QWORD *)(v21 + 16) + 57216LL * (unsigned int)MiPageToNode(v11);
      if ( ((HvlEnlightenments & 0x8400000) == 0
         || (HvlEnlightenments & 0x8000000) != 0
         || v22 && (*(_DWORD *)(v22 + 15184) & 2) != 0)
        && !_bittest64((const signed __int64 *)(v12 + 40), 0x35u) )
      {
        goto LABEL_20;
      }
      v23 = *(_QWORD *)(v12 + 16) >> 3;
      if ( (*(_QWORD *)(v12 + 16) & 0x400LL) != 0 )
      {
        LOBYTE(v23) = *(_QWORD *)(v12 + 16) >> 11;
      }
      if ( (v23 & 1) != 0 )
      {
LABEL_20:
        MiUnlockPage(48 * v11 - 0x220000000000LL, v14);
        v25 |= 2uLL;
        v9 = -1073741788;
        v19 = v25;
        *(_OWORD *)a2 = *(_OWORD *)&v24[1];
        a2[2] = v19;
        goto LABEL_18;
      }
      MiSetActivePfnHeat(48 * v11 - 0x220000000000LL, 1);
      MiUnlockPage(48 * v11 - 0x220000000000LL, v14);
      if ( (unsigned int)MiAddPageToHeatRanges((unsigned int *)v26, v11, 3) )
      {
        MiIssuePageHeatList(v26, v6, v7, v8);
      }
    }
    else
    {
      PfnPriority = MiGetPfnPriority(48 * v11 - 0x220000000000LL);
      if ( v17 != PfnPriority )
      {
        if ( (*(_BYTE *)(v12 + 34) & 7) == 2 )
        {
          MiRelinkStandbyPage(48 * v11 - 0x220000000000LL, v17);
          v18 = 0;
        }
        else
        {
          LODWORD(v24[0]) = *(_DWORD *)(v12 + 32);
          BYTE3(v24[0]) = v17 | BYTE3(v24[0]) & 0xF8;
          *(_DWORD *)(v12 + 32) = v24[0];
        }
      }
      _InterlockedAnd64((volatile signed __int64 *)(v12 + 24), 0x7FFFFFFFFFFFFFFFuLL);
      if ( (unsigned __int8)v14 < 2u )
      {
        if ( KiIrqlFlags != v18 )
        {
          KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), v14);
        }
        __writecr8(v14);
      }
    }
LABEL_18:
    a2 += 3;
  }
  if ( HIDWORD(v26[0]) )
  {
    MiIssuePageHeatList(v26, v6, v7, v8);
  }
  return v9;
}
