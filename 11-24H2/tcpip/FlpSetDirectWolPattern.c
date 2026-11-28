/*
 * XREFs of FlpSetDirectWolPattern @ 0x1400FDC4C
 * Callers:
 *     FlSetInterface @ 0x14019A770 (FlSetInterface.c)
 * Callees:
 *     RoReferenceEx @ 0x14004F644 (RoReferenceEx.c)
 *     FlpDereferenceWolProviderInterface @ 0x1400FE5CC (FlpDereferenceWolProviderInterface.c)
 *     FlpNdisRequestUnderReference @ 0x1400FEDD0 (FlpNdisRequestUnderReference.c)
 *     FlpInitializeWolPattern @ 0x14011E494 (FlpInitializeWolPattern.c)
 *     __security_check_cookie @ 0x1401B7270 (__security_check_cookie.c)
 *     memset @ 0x1401B78C0 (memset.c)
 */

__int64 __fastcall FlpSetDirectWolPattern(__int64 a1, int a2)
{
  __int64 v4; // rdx
  __int64 v5; // rcx
  int v6; // ebx
  int v7; // eax
  int v8; // esi
  int v10; // eax
  _DWORD *v11; // rcx
  _DWORD *v12; // rcx
  _DWORD *v13; // [rsp+40h] [rbp-C0h] BYREF
  _RTL_BITMAP BitMapHeader; // [rsp+48h] [rbp-B8h] BYREF
  _DWORD v15[68]; // [rsp+60h] [rbp-A0h] BYREF

  memset(v15, 0, 0x10CuLL);
  LODWORD(BitMapHeader.Buffer) = 0;
  *(_QWORD *)&BitMapHeader.SizeOfBitMap = 0LL;
  v6 = 0;
  if ( (!(unsigned __int8)NetioNcmFastCheckIsAoAcCapable(v5, v4) || *(_DWORD *)(a1 + 1180) == 14)
    && RoReferenceEx((volatile signed __int32 *)(a1 + 860)) )
  {
    if ( *(_DWORD *)(a1 + 312) || (*(_DWORD *)(a1 + 808) & 1) == 0 )
    {
      v8 = -1073741637;
      goto LABEL_8;
    }
    v7 = *(_DWORD *)(a1 + 912);
    if ( a2 == -50265846 )
    {
      if ( v7 )
        goto LABEL_7;
      v13 = 0LL;
      FlpInitializeWolPattern(v15, 6LL, &BitMapHeader, &v13);
      v12 = v13;
      *v13 = *(_DWORD *)(a1 + 1464);
      *((_WORD *)v12 + 2) = *(_WORD *)(a1 + 1468);
      RtlSetBits(&BitMapHeader, 0, 6u);
      v10 = 206;
      v15[2] = 70;
      v11 = v15;
    }
    else
    {
      if ( !v7 )
      {
LABEL_7:
        v8 = 0;
LABEL_8:
        FlpDereferenceWolProviderInterface(a1);
        return (unsigned int)v8;
      }
      v10 = 4;
      v11 = (_DWORD *)(a1 + 912);
    }
    v8 = FlpNdisRequestUnderReference(a1, 0, 1, a2, (__int64)v11, v10, 0LL);
    if ( v8 >= 0 )
    {
      if ( a2 == -50265846 )
        v6 = v15[37];
      *(_DWORD *)(a1 + 912) = v6;
    }
    goto LABEL_8;
  }
  return 3221225473LL;
}
