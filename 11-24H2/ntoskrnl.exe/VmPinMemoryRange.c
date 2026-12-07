/*
 * XREFs of VmPinMemoryRange
 * Callers:
 *     <none>
 * Callees:
 *     _tlgKeywordOn
 *     PfLockSharedAcquire
 *     PfLockSharedRelease
 *     VmpLogPin
 *     VmpPinMemoryRange
 *     VmpReleasePushLockExclusive
 *     VmpUnpinMemoryRange
 */

__int64 __fastcall VmPinMemoryRange(unsigned __int64 a1, unsigned __int64 a2, __int64 a3, unsigned int a4, __int64 a5)
{
  __int64 v5; // r13
  int v7; // r12d
  _EX_RUNDOWN_REF *Blink; // r14
  signed int v9; // ebx
  __int64 v10; // rbp
  unsigned __int64 v11; // rsi
  unsigned __int64 v12; // rax
  unsigned __int64 i; // rdi
  int v14; // eax
  __int64 v15; // rcx
  __int64 v16; // r8
  __int64 v17; // r9
  __int64 v18; // r11
  volatile signed __int64 *v19; // rcx
  int v21; // [rsp+40h] [rbp-58h] BYREF
  int v22; // [rsp+44h] [rbp-54h]
  __int64 v23; // [rsp+48h] [rbp-50h] BYREF
  unsigned __int64 v24; // [rsp+50h] [rbp-48h]

  v5 = a3;
  v21 = 0;
  LODWORD(v23) = 0;
  v7 = 0;
  Blink = (_EX_RUNDOWN_REF *)KeGetCurrentThread()->ApcState.Process[3].ProcessListEntry.Blink;
  if ( a5 == -1 || (a2 & 0xFFF) != 0 || (a1 & 0xFFF) != 0 || !a3 || (a4 & 0xFFFFFF78) != 0 || (a4 & 0xFFFFFF7F) == 0 )
  {
    v9 = -1073741811;
  }
  else if ( Blink )
  {
    v10 = a2 >> 12;
    v7 = 1;
    v11 = a1 >> 12;
    v24 = a2 >> 12;
    v22 = 1;
    PfLockSharedAcquire((volatile signed __int64 *)&Blink[15]);
    do
    {
      v9 = VmpPinMemoryRange(Blink, v11, v10, v5, a4, a5, &v21);
      if ( v9 != -1073741267 )
      {
LABEL_29:
        if ( v9 >= 0 )
        {
          v9 = 0;
        }
        goto LABEL_21;
      }
    }
    while ( !v21 );
    v12 = v11 + v5 - 1;
    for ( i = v11; ; ++i )
    {
      if ( i > v12 )
      {
        v7 = v22;
        goto LABEL_29;
      }
      do
      {
        v14 = VmpPinMemoryRange(Blink, i, v10 - v11 + i, 1LL, a4, a5, &v21);
        v9 = v14;
      }
      while ( v14 == -1073741267 );
      v5 = a3;
      if ( v14 < 0 )
      {
        break;
      }
      v12 = v11 + a3 - 1;
    }
    if ( i != v11 )
    {
      VmpUnpinMemoryRange((volatile signed __int64 *)Blink, v11, v24, i - v11, a5, 0, &v23);
    }
    v7 = v22;
  }
  else
  {
    v9 = -1073741688;
  }
LABEL_21:
  if ( *(_QWORD *)&VmpTraceLoggingProvider
    && **(_DWORD **)&VmpTraceLoggingProvider
    && tlgKeywordOn(*(__int64 *)&VmpTraceLoggingProvider, 32LL) )
  {
    VmpLogPin(v15, 1, v18, v17, v5, a4, v16, v9);
  }
  if ( v7 )
  {
    v19 = (volatile signed __int64 *)&Blink[15];
    if ( (_DWORD)v23 )
    {
      VmpReleasePushLockExclusive(v19);
    }
    else
    {
      PfLockSharedRelease(v19);
    }
  }
  return (unsigned int)v9;
}
