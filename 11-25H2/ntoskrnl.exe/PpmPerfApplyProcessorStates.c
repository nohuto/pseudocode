/*
 * XREFs of PpmPerfApplyProcessorStates
 * Callers:
 *     <none>
 * Callees:
 *     ?KiOrAffinityEx@@YAKPEAU_KAFFINITY_EX@@00G@Z
 *     __security_check_cookie
 *     KeGetPrcb
 *     memset_0
 *     PpmPerfApplyHiddenProcessorState
 *     PpmPerfApplyProcessorState
 *     PpmPerfQueueAction
 */

char PpmPerfApplyProcessorStates()
{
  char v0; // bl
  PBOOLEAN i; // rdi
  __int64 v2; // rsi
  unsigned int j; // r14d
  __int64 v4; // r8
  __int64 v5; // r9
  unsigned __int64 v6; // rdi
  unsigned __int16 k; // si
  unsigned __int64 v8; // rdx
  int v9; // ecx
  __int64 v10; // r12
  struct _KPRCB *Prcb; // rax
  struct _KPRCB *v12; // r14
  _PROC_PERF_CONSTRAINT *Constraint; // r15
  unsigned int v14; // r8d
  int v15; // ecx
  __int64 Count; // r8
  $B38C3B1372D6E954799962D5DD404846 *v17; // rdx
  unsigned __int64 v18; // rsi
  unsigned __int16 m; // di
  unsigned __int64 v20; // rdx
  __int64 v21; // rax
  struct _KAFFINITY_EX v23; // [rsp+40h] [rbp-C0h] BYREF

  *(_QWORD *)&v23.Count = 2097153LL;
  v0 = 0;
  v23.Bitmap[0] = 0LL;
  memset_0(&v23.StaticBitmap[1], 0, 0xF8uLL);
  for ( i = *(PBOOLEAN *)((char *)&Mm64BitPhysicalAddress + 4);
        i != (PBOOLEAN)((char *)&Mm64BitPhysicalAddress + 4);
        i = *(PBOOLEAN *)i )
  {
    if ( i[1214] )
    {
      KiOrAffinityEx((struct _KAFFINITY_EX *)(i + 24), &v23, &v23, v23.Size);
      for ( j = 0; j < *((_DWORD *)i + 74); ++j )
      {
        v2 = *((_QWORD *)i + 39) + 1192LL * j;
        if ( *(_DWORD *)(v2 + 16) )
        {
          if ( *(_BYTE *)(v2 + 140) )
          {
            LOBYTE(v4) = 1;
            PpmPerfApplyHiddenProcessorState((__int64)i, *((_QWORD *)i + 39) + 1192LL * j, v4, v5);
            *(_BYTE *)(v2 + 140) = 0;
          }
          PpmPerfApplyHiddenProcessorState((__int64)i, v2, 0LL, v5);
        }
      }
      i[1214] = 0;
    }
  }
  v6 = v23.Bitmap[0];
  for ( k = 0; ; v6 = v23.Bitmap[k] )
  {
    while ( v6 )
    {
      _BitScanForward64(&v8, v6);
      v6 &= ~(1LL << v8);
      v9 = k << 6;
      v10 = *((unsigned int *)qword_140F23608 + (unsigned int)(unsigned __int8)v8 + v9);
      Prcb = (struct _KPRCB *)KeGetPrcb(*((_DWORD *)qword_140F23608 + (unsigned int)(unsigned __int8)v8 + v9));
      v12 = Prcb;
      Constraint = Prcb->PowerState.CheckContext.Constraint;
      if ( !Constraint->Force )
      {
        goto LABEL_13;
      }
      if ( PpmPerfApplyProcessorState(Prcb, 1u) )
      {
        Constraint->Force = 0;
LABEL_13:
        if ( PpmPerfApplyProcessorState(v12, 0) )
        {
          v14 = *((_DWORD *)KiGlobalState + v10);
          if ( v23.Count > v14 >> 6 )
          {
            v23.Bitmap[v14 >> 6] &= ~(1LL << (v14 & 0x3F));
          }
        }
      }
    }
    if ( ++k >= (unsigned int)v23.Count )
    {
      break;
    }
  }
  v15 = 0;
  if ( v23.Count )
  {
    Count = v23.Count;
    v17 = &v23.8;
    do
    {
      v15 += __popcnt(v17->Bitmap[0]);
      v17 = ($B38C3B1372D6E954799962D5DD404846 *)((char *)v17 + 8);
      --Count;
    }
    while ( Count );
  }
  PpmCheckCount = v15;
  if ( !v15 )
  {
    return 1;
  }
  v18 = v23.Bitmap[0];
  for ( m = 0; ; v18 = v23.Bitmap[m] )
  {
    while ( v18 )
    {
      _BitScanForward64(&v20, v18);
      v18 &= ~(1LL << v20);
      v21 = KeGetPrcb(*((_DWORD *)qword_140F23608 + 64 * m + (unsigned __int8)v20));
      PpmPerfQueueAction(v21, 2);
    }
    if ( ++m >= (unsigned int)v23.Count )
    {
      break;
    }
  }
  return v0;
}
