/*
 * XREFs of FlpAddLocalPortWolPattern @ 0x1400FFA80
 * Callers:
 *     FlpEnableWakeup @ 0x14019AFE8 (FlpEnableWakeup.c)
 *     FlpSetLocalPortWakePattern @ 0x14019B924 (FlpSetLocalPortWakePattern.c)
 * Callees:
 *     FlpAllocateMemory @ 0x14004EBDC (FlpAllocateMemory.c)
 *     McTemplateK0qqqq_EtwWriteTransfer @ 0x14006E5D0 (McTemplateK0qqqq_EtwWriteTransfer.c)
 *     FlpNdisRequestUnderReference @ 0x1400FF070 (FlpNdisRequestUnderReference.c)
 *     FlpUpdateWakeSlotStatisticWatermarks @ 0x1400FFE1C (FlpUpdateWakeSlotStatisticWatermarks.c)
 *     FlpAddEthernetHeaderPatternAndMask @ 0x1400FFE50 (FlpAddEthernetHeaderPatternAndMask.c)
 *     memmove @ 0x1401B7300 (memmove.c)
 *     memset @ 0x1401B7600 (memset.c)
 */

__int64 __fastcall FlpAddLocalPortWolPattern(
        __int64 a1,
        __int64 a2,
        char a3,
        __int16 a4,
        int a5,
        void *Src,
        size_t a7,
        char a8,
        int *a9)
{
  ULONG v9; // r12d
  unsigned int v10; // edi
  int v12; // r13d
  unsigned int v13; // esi
  int v14; // eax
  unsigned int v15; // r15d
  _DWORD *Memory; // rax
  _DWORD *v17; // r14
  const void *v18; // rdx
  size_t v19; // r8
  _BYTE *v20; // r15
  int v21; // r9d
  int v22; // r8d
  __int64 v23; // r13
  __int16 v24; // ax
  int v25; // edi
  unsigned int i; // eax
  int v28; // ecx
  int v29; // [rsp+40h] [rbp-20h]
  unsigned int Size; // [rsp+44h] [rbp-1Ch]
  _RTL_BITMAP BitMapHeader; // [rsp+50h] [rbp-10h] BYREF
  int v32; // [rsp+A0h] [rbp+40h] BYREF
  char v33; // [rsp+B0h] [rbp+50h]
  __int16 v34; // [rsp+B8h] [rbp+58h]

  v34 = a4;
  v33 = a3;
  v9 = 0;
  v10 = a2;
  v12 = *(unsigned __int16 *)(*(_QWORD *)(a1 + 32) + 92LL);
  v13 = 16;
  v32 = 0;
  LODWORD(BitMapHeader.Buffer) = 0;
  *(_QWORD *)&BitMapHeader.SizeOfBitMap = 0LL;
  if ( (*(_DWORD *)(a1 + 804) & 0x10) != 0 )
  {
    if ( (_DWORD)a2 == 6 && *(_DWORD *)(a1 + 928) || (_DWORD)a2 == 17 && *(_DWORD *)(a1 + 932) )
    {
      v25 = 0;
      v28 = -1;
    }
    else
    {
      v25 = -1073741637;
      v28 = 0;
    }
    *a9 = v28;
    goto LABEL_17;
  }
  if ( (unsigned __int8)NetioNcmFastCheckIsAoAcCapable(a1, a2) )
  {
    v14 = 20;
    if ( v10 != 6 )
      v14 = 8;
    v29 = v14 + *((unsigned __int8 *)&unk_140229D52 + 18 * (v12 & 1)) + *(unsigned __int8 *)(a1 + 1160);
    v15 = ((unsigned int)(v29 + 31) >> 3) & 0x1FFFFFFC;
    Size = v15 + v29 + 196;
    Memory = (_DWORD *)FlpAllocateMemory(Size);
    v17 = Memory;
    if ( Memory )
    {
      memset(Memory, 0, Size);
      v17[2] = 0x10000000;
      v17[41] = v15;
      v17[42] = v15 + 196;
      v17[40] = 196;
      v17[43] = v29;
      v17[37] = 0;
      *v17 = 12845696;
      v17[3] = 1;
      RtlInitializeBitMap(&BitMapHeader, v17 + 49, 8 * v15);
      v18 = Src;
      v19 = (unsigned int)a7;
      *((_WORD *)v17 + 8) = a7;
      v20 = (char *)v17 + v15 + 196;
      memmove((char *)v17 + 18, v18, v19);
      if ( !*(_DWORD *)(a1 + 312) )
      {
        v22 = 2048;
        if ( v12 != 2 )
          LOWORD(v22) = -31011;
        v9 = FlpAddEthernetHeaderPatternAndMask(
               0,
               *(unsigned __int8 *)(a1 + 1160),
               v22,
               v21,
               a1 + 1464,
               &BitMapHeader,
               (__int64)v20);
        v20 += v9;
      }
      if ( v12 == 2 )
      {
        *v20 = 69;
        RtlSetBits(&BitMapHeader, v9, 1u);
        v20[9] = v10;
        RtlSetBits(&BitMapHeader, v9 + 9, 1u);
        v23 = 22LL;
      }
      else
      {
        *(_DWORD *)v20 = 96;
        RtlSetBits(&BitMapHeader, v9, 1u);
        v20[6] = v10;
        RtlSetBits(&BitMapHeader, v9 + 6, 1u);
        v23 = 42LL;
      }
      if ( v33 )
      {
        v13 = 0;
        NetioNcmQueryRtcPortRange(&v32, v10);
        for ( i = HIWORD(v32); i; i >>= 1 )
          ++v13;
        v24 = v32;
      }
      else
      {
        v24 = v34;
      }
      *(_WORD *)&v20[v23] = v24;
      RtlSetBits(&BitMapHeader, v9 + v23, v13 >> 3);
      v17[2] = a5;
      v25 = FlpNdisRequestUnderReference(a1, 0, 1u, -50265846, (__int64)v17, Size, 0LL);
      if ( v25 < 0 )
      {
        _InterlockedIncrement((volatile signed __int32 *)(a1 + 1020));
      }
      else
      {
        *a9 = v17[37];
        _InterlockedIncrement((volatile signed __int32 *)(a1 + 1024));
        FlpUpdateWakeSlotStatisticWatermarks(a1);
      }
      ExFreePoolWithTag(v17, 0);
LABEL_17:
      if ( v25 >= 0 )
        return (unsigned int)v25;
      goto LABEL_25;
    }
    v25 = -1073741670;
  }
  else
  {
    v25 = -1073741823;
  }
LABEL_25:
  if ( byte_1402338AE < 0 )
    McTemplateK0qqqq_EtwWriteTransfer(
      (__int64)MICROSOFT_TCPIP_PROVIDER_Context,
      (__int64)&TCPIP_FRAMING_PATTERN_ADD_FAILURE,
      (__int64)&MICROSOFT_TCPIP_PROVIDER,
      *(_DWORD *)(a1 + 1096),
      *(_WORD *)(*(_QWORD *)(a1 + 32) + 92LL),
      a8,
      v25);
  return (unsigned int)v25;
}
