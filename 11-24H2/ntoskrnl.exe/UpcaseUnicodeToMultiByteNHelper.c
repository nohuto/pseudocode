/*
 * XREFs of UpcaseUnicodeToMultiByteNHelper
 * Callers:
 *     RtlUpcaseUnicodeStringToCountedOemString
 *     RtlUpcaseUnicodeToMultiByteN
 *     RtlUpcaseUnicodeToOemN
 * Callees:
 *     PsGetEffectiveServerSilo
 */

__int64 __fastcall UpcaseUnicodeToMultiByteNHelper(
        _BYTE *a1,
        unsigned int a2,
        _DWORD *a3,
        unsigned __int16 *a4,
        unsigned int a5)
{
  _DWORD *v6; // rsi
  _BYTE *v8; // rbx
  int v9; // r14d
  struct _KTHREAD *CurrentThread; // rax
  _EJOB *Blink; // rcx
  PESILO EffectiveServerSilo; // rax
  unsigned __int64 *ServerSiloGlobals; // r8
  unsigned int v14; // r9d
  unsigned __int64 v15; // r15
  unsigned __int64 v16; // r11
  unsigned __int64 v17; // r12
  unsigned __int64 v18; // r13
  __int64 v19; // rax
  unsigned __int16 v20; // dx
  __int64 v21; // rcx
  unsigned __int16 v22; // r10
  __int16 v23; // dx
  unsigned int v25; // eax
  int v26; // [rsp+60h] [rbp+8h]

  v26 = (int)a1;
  v6 = a3;
  v8 = a1;
  v9 = (int)a1;
  if ( !KeGetPcr()->Prcb.NestingLevel
    && ((CurrentThread = KeGetCurrentThread(),
         Blink = (_EJOB *)CurrentThread[1].WaitBlock[3].WaitListEntry.Blink,
         Blink != (_EJOB *)-3LL)
      ? (EffectiveServerSilo = PsGetEffectiveServerSilo(Blink))
      : (EffectiveServerSilo = (PESILO)CurrentThread->Process[3].ActiveGroupsMask.Masks[0]),
        EffectiveServerSilo) )
  {
    ServerSiloGlobals = (unsigned __int64 *)EffectiveServerSilo->ServerSiloGlobals;
  }
  else
  {
    ServerSiloGlobals = (unsigned __int64 *)&PspHostSiloGlobals;
  }
  v14 = a5;
  v15 = ServerSiloGlobals[133];
  v16 = ServerSiloGlobals[134];
  v17 = ServerSiloGlobals[147];
  v18 = ServerSiloGlobals[150];
  if ( a5 )
  {
    while ( a2 )
    {
      v19 = *a4++;
      v20 = *(_WORD *)(v16 + 2 * v19);
      v21 = *(unsigned __int16 *)(v17 + 2 * ((unsigned __int64)v20 >> 8));
      if ( (_WORD)v21 )
      {
        v22 = *(_WORD *)(ServerSiloGlobals[136] + 2 * ((unsigned __int8)v20 + v21));
      }
      else
      {
        v22 = *(_WORD *)(v15 + 2LL * (unsigned __int8)v20);
      }
      if ( v22 >= 0x61u )
      {
        if ( v22 > 0x7Au )
        {
          if ( v18 && v22 >= 0xC0u )
          {
            v22 += *(_WORD *)(v18
                            + 2LL
                            * ((v22 & 0xF)
                             + (unsigned int)*(unsigned __int16 *)(v18
                                                                 + 2LL
                                                                 * (((v22 >> 4) & 0xF)
                                                                  + (unsigned int)*(unsigned __int16 *)(v18 + 2 * ((unsigned __int64)v22 >> 8))))));
          }
        }
        else
        {
          v22 -= 32;
        }
      }
      v23 = *(_WORD *)(v16 + 2LL * v22);
      if ( HIBYTE(v23) )
      {
        v25 = a2--;
        if ( v25 < 2 )
        {
          break;
        }
        *v8++ = HIBYTE(v23);
      }
      *v8 = v23;
      --a2;
      ++v8;
      if ( !--v14 )
      {
        break;
      }
    }
    v6 = a3;
    v9 = v26;
  }
  if ( v6 )
  {
    *v6 = (_DWORD)v8 - v9;
  }
  return a2 < v14 ? 0x80000005 : 0;
}
