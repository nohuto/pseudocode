/*
 * XREFs of EtwpApplyEventNameFilter
 * Callers:
 *     EtwpEventWriteFull
 *     EtwpWriteUserEvent
 * Callees:
 *     __security_check_cookie
 *     _alloca_probe
 *     EtwpEventNameFilterSearch
 *     EtwpGetEventNameFromEventMetadata
 *     EtwpIsEventNameFilterEnabled
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     ExRaiseDatatypeMisalignment
 *     KiLowerIrqlProcessIrqlFlags
 *     KiRaiseIrqlProcessIrqlFlags
 *     memmove
 */

char __fastcall EtwpApplyEventNameFilter(
        __int64 a1,
        unsigned int a2,
        unsigned int a3,
        unsigned __int64 a4,
        char a5,
        unsigned __int8 a6,
        unsigned __int8 a7,
        __int64 a8,
        char a9)
{
  __int64 v9; // r12
  void **v11; // rsi
  unsigned __int8 CurrentIrql; // r15
  int v13; // edx
  unsigned int v14; // ecx
  unsigned __int8 v15; // r14
  unsigned int v16; // ecx
  char *v17; // r9
  unsigned __int64 v18; // rax
  void *v19; // rsp
  __int64 v20; // rcx
  __int64 v22; // rsi
  _BYTE *v23; // rsi
  unsigned __int8 v24; // r8
  const char *EventNameFromEventMetadata; // rax
  bool v26; // zf
  __int64 v27; // rax
  char v28; // [rsp+30h] [rbp+0h] BYREF
  char v29; // [rsp+31h] [rbp+1h]
  unsigned __int16 v30; // [rsp+34h] [rbp+4h] BYREF
  PVOID P; // [rsp+38h] [rbp+8h]
  void **v32; // [rsp+40h] [rbp+10h]
  unsigned int i; // [rsp+48h] [rbp+18h]
  void *Src[2]; // [rsp+50h] [rbp+20h] BYREF

  v9 = a2;
  v30 = 0;
  P = 0LL;
  *(_OWORD *)Src = 0LL;
  v11 = 0LL;
  v32 = 0LL;
  CurrentIrql = 0;
  v29 = 0;
  v28 = 1;
  if ( a5 )
  {
    v27 = 16LL * a3;
    if ( v27 )
    {
      if ( (a4 & 3) != 0 )
      {
        ExRaiseDatatypeMisalignment();
      }
      v13 = -65536;
      if ( v27 + a4 > 0x7FFFFFFF0000LL || v27 + a4 < a4 )
      {
        v11 = v32;
      }
    }
    else
    {
      v13 = -65536;
    }
  }
  else
  {
    v13 = -65536;
  }
  v14 = 0;
  for ( i = 0; ; i = v14 )
  {
    if ( v14 >= a3 )
    {
      v15 = a6;
      goto LABEL_25;
    }
    if ( *(_BYTE *)(a4 + 16LL * v14 + 12) == 1 )
    {
      break;
    }
    ++v14;
  }
  v11 = (void **)(a4 + 16LL * v14);
  v15 = a6;
  if ( a6 >= 2u )
  {
    v32 = (void **)(a4 + 16LL * v14);
    P = *v11;
  }
  else
  {
    *(_OWORD *)Src = *(_OWORD *)v11;
    v11 = Src;
    v32 = Src;
    v16 = _mm_cvtsi128_si32(_mm_srli_si128(*(__m128i *)Src, 8));
    if ( v16 >= 0xFFFF )
    {
      v28 = 0;
      goto LABEL_35;
    }
    if ( a5 )
    {
      if ( v16 )
      {
        v17 = (char *)Src[0] + v16;
        if ( (unsigned __int64)v17 > 0x7FFFFFFF0000LL || v17 < Src[0] )
        {
          v16 = (unsigned int)Src[1];
          v11 = v32;
        }
      }
    }
    if ( v16 > 0x100 )
    {
      P = ExAllocatePool2(POOL_FLAG_UNINITIALIZED|POOL_FLAG_NON_PAGED, LODWORD(Src[1]), 'twtE');
      if ( !P )
      {
        v28 = 1;
        goto LABEL_35;
      }
      v29 = 1;
      v16 = (unsigned int)Src[1];
    }
    else
    {
      v18 = LODWORD(Src[1]) + 15LL;
      if ( v18 < LODWORD(Src[1]) )
      {
        v18 = 0xFFFFFFFFFFFFFF0LL;
      }
      v19 = alloca(v18 & 0xFFFFFFFFFFFFFFF0uLL);
      P = &v28;
    }
    memmove(P, Src[0], v16);
  }
LABEL_25:
  if ( !v11 || !P )
  {
    goto LABEL_61;
  }
  if ( v15 < 2u )
  {
    CurrentIrql = KeGetCurrentIrql();
    __writecr8(2uLL);
    if ( KiIrqlFlags )
    {
      LOBYTE(v13) = 2;
      KiRaiseIrqlProcessIrqlFlags(CurrentIrql, v13);
    }
  }
  v20 = *(_QWORD *)(a1 + 640);
  if ( !v20 )
  {
    goto LABEL_31;
  }
  v22 = 104 * v9;
  v23 = a9 ? *(_BYTE **)(v22 + v20 + 56) : *(_BYTE **)(v22 + v20 + 96);
  if ( !v23 )
  {
    goto LABEL_31;
  }
  v24 = v15;
  if ( v15 <= 2u )
  {
    v24 = 2;
  }
  if ( !EtwpIsEventNameFilterEnabled(a1, v9, v24, a7, a8, a9) )
  {
    goto LABEL_31;
  }
  EventNameFromEventMetadata = EtwpGetEventNameFromEventMetadata((__int64)P, *((_DWORD *)v32 + 2), &v30);
  if ( !EventNameFromEventMetadata )
  {
    if ( v15 < 2u )
    {
      if ( KiIrqlFlags )
      {
        KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), CurrentIrql);
      }
      __writecr8(CurrentIrql);
    }
LABEL_61:
    v28 = 1;
    goto LABEL_35;
  }
  if ( v30 )
  {
    v26 = *v23 == (unsigned __int8)EtwpEventNameFilterSearch(EventNameFromEventMetadata, v30, (__int64)v23);
  }
  else
  {
    v26 = *v23 == 0;
  }
  v28 = v26;
LABEL_31:
  if ( v15 < 2u )
  {
    if ( KiIrqlFlags )
    {
      KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), CurrentIrql);
    }
    __writecr8(CurrentIrql);
  }
LABEL_35:
  if ( v29 )
  {
    ExFreePoolWithTag(P, 0);
  }
  return v28;
}
