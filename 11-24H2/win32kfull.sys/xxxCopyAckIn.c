/*
 * XREFs of ?xxxCopyAckIn@@YAKPEAKPEA_JPEAUtagDDECONV@@PEAPEAUtagINTDDEINFO@@@Z
 * Callers:
 *     ?xxxAdviseAck@@YAKPEAKPEA_JPEAUtagDDECONV@@@Z
 *     ?xxxAdviseDataAck@@YAKPEAKPEA_JPEAUtagDDECONV@@@Z
 *     ?xxxPokeAck@@YAKPEAKPEA_JPEAUtagDDECONV@@@Z
 *     ?xxxRequestAck@@YAKPEAKPEA_JPEAUtagDDECONV@@@Z
 *     ?xxxUnadviseAck@@YAKPEAKPEA_JPEAUtagDDECONV@@@Z
 * Callees:
 *     ?Createpxs@@YAPEAUtagXSTATE@@P6AKPEAKPEA_JPEAUtagDDECONV@@@ZPEAX4PEAUtagINTDDEINFO@@K@Z
 *     ?GiveObject@@YAHIPEAXK@Z
 *     ?RemovePublicObject@@YAHIPEAX@Z
 *     ?xxxCopyDdeIn@@YAKPEAXPEAKPEAPEAXPEAPEAUtagINTDDEINFO@@@Z
 *     Feature_3758597435__private_IsEnabledDeviceUsageNoInline
 *     HMValidateHandleNoSecure
 */

__int64 __fastcall xxxCopyAckIn(unsigned int *a1, __int64 *a2, struct tagDDECONV *a3, struct tagINTDDEINFO **a4)
{
  __int64 v4; // r15
  unsigned int v9; // ebx
  __int64 v10; // rdx
  BOOL v11; // ecx
  __int64 v12; // rdx
  struct tagINTDDEINFO *v13; // rsi
  __int64 v14; // rdx
  struct tagXSTATE *v15; // rax
  __int64 v16; // rax
  unsigned int v18; // [rsp+70h] [rbp+18h] BYREF

  v4 = *((_QWORD *)a3 + 7);
  v18 = 4097;
  v9 = xxxCopyDdeIn(*a2, &v18, 0LL, a4);
  if ( (unsigned int)Feature_3758597435__private_IsEnabledDeviceUsageNoInline() )
  {
    LOBYTE(v10) = 10;
    v11 = HMValidateHandleNoSecure(*(_QWORD *)a3, v10) == (_QWORD)a3;
  }
  else
  {
    v11 = (*(_BYTE *)(_HMPheFromObject((__int64)a3) + 25) & 1) == 0;
  }
  if ( !v11 || *((_QWORD *)a3 + 7) != v4 )
  {
    v9 = 3;
    if ( *a4 )
    {
      Win32FreePool(*a4);
    }
    return v9;
  }
  if ( v9 == 2 )
  {
    v12 = *((_QWORD *)a3 + 7);
    v13 = *a4;
    if ( (*(_DWORD *)(v12 + 64) & 0x4000) != 0 && *((__int16 *)v13 + 36) >= 0 )
    {
      GiveObject(
        *(unsigned __int16 *)(*(_QWORD *)(v12 + 56) + 74LL),
        *(_QWORD *)(*(_QWORD *)(v12 + 56) + 48LL),
        *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(*((_QWORD *)a3 + 6) + 16LL) + 464LL) + 56LL));
    }
    v14 = *((_QWORD *)a3 + 7);
    if ( (*(_DWORD *)(v14 + 64) & 0x2000) != 0 )
    {
      RemovePublicObject(*(unsigned __int16 *)(*(_QWORD *)(v14 + 56) + 74LL), *(void **)(*(_QWORD *)(v14 + 56) + 48LL));
      *(_DWORD *)(*((_QWORD *)a3 + 7) + 64LL) &= ~0x2000u;
    }
    v15 = Createpxs(0LL, 0LL, 0LL, v13, v18 | 0x200);
    if ( v15 )
    {
      *((_QWORD *)v15 + 2) = *(_QWORD *)(*((_QWORD *)a3 + 6) + 16LL);
      v16 = *(_QWORD *)v15;
      *a2 = v16;
      if ( v16 )
      {
        *a1 |= 0x80000000;
        return v9;
      }
    }
    else
    {
      *a2 = 0LL;
    }
    return 3LL;
  }
  return v9;
}
