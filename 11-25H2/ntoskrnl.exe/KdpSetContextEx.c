/*
 * XREFs of KdpSetContextEx
 * Callers:
 *     KdpSendWaitContinue
 * Callees:
 *     KdpCopyContext
 *     KdpQuickMoveMemory
 *     KdpSanitizeContextFlags
 */

__int64 __fastcall KdpSetContextEx(__int64 a1, __int64 a2, char *a3)
{
  __int64 v4; // rax
  unsigned __int64 v6; // r9
  __int64 v7; // rax
  __int64 v8; // rdi
  __int64 v9; // r9
  __int64 v10; // r10
  __int64 v11; // rcx
  _QWORD v13[5]; // [rsp+20h] [rbp-28h] BYREF
  int v14; // [rsp+50h] [rbp+8h] BYREF

  v14 = 0;
  v13[0] = 56LL;
  v13[1] = a1;
  v4 = *(unsigned __int16 *)(a1 + 6);
  if ( (unsigned __int16)v4 < 0x800u && *((_QWORD *)&KiProcessorBlock + v4) && KdpContextSent )
  {
    v6 = *(unsigned int *)(a1 + 24);
    if ( (unsigned int)v6 <= 0x3000
      && (v7 = *(unsigned int *)(a1 + 16), (unsigned int)v7 < (unsigned int)v6)
      && (v8 = *(unsigned int *)(a1 + 20), (_DWORD)v8)
      && v7 + v8 <= v6 )
    {
      KdpQuickMoveMemory((__int64)dword_140E5EFC8 + (unsigned int)v7, *(char **)(a2 + 8), v8);
      if ( v10 == v9 )
      {
        v11 = *(unsigned __int16 *)(a1 + 6);
        if ( (_WORD)v11 != (unsigned __int16)KeGetPcr()->Prcb.Number )
        {
          a3 = *(char **)(*((_QWORD *)&KiProcessorBlock + v11) + 36800LL);
        }
        KdpSanitizeContextFlags(dword_140E5EFC8, v9, &v14);
        KdpCopyContext(a3, v14, dword_140E5EFC8);
      }
      *(_DWORD *)(a1 + 8) = 0;
      *(_DWORD *)(a1 + 24) = v8;
    }
    else
    {
      *(_DWORD *)(a1 + 8) = -1073741811;
    }
  }
  else
  {
    *(_DWORD *)(a1 + 8) = -1073741823;
  }
  return KdSendPacket(2LL, (__int64)v13, 0LL, (__int64)&KdpContext);
}
