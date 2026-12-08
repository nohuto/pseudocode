/*
 * XREFs of ?xxxAdvise@@YAKPEAKPEA_JPEAUtagDDECONV@@@Z
 * Callers:
 *     ?xxxUnexpectedClientPost@@YAKPEAKPEA_JPEAUtagDDECONV@@@Z
 * Callees:
 *     ?AnticipatePost@@YAPEAXPEAUtagDDECONV@@P6AKPEAKPEA_J0@ZPEAX4PEAUtagINTDDEINFO@@K@Z
 *     ?xxxCopyDdeIn@@YAKPEAXPEAKPEAPEAXPEAPEAUtagINTDDEINFO@@@Z
 *     Feature_3758597435__private_IsEnabledDeviceUsageNoInline
 *     HMValidateHandleNoSecure
 */

__int64 __fastcall xxxAdvise(unsigned int *a1, __int64 *a2, struct tagDDECONV *a3)
{
  unsigned int v6; // ebx
  __int64 v7; // rdx
  BOOL v8; // ecx
  unsigned int v9; // eax
  void *v10; // rax
  unsigned int v11; // ecx
  struct tagINTDDEINFO *v13; // [rsp+30h] [rbp-18h] BYREF
  void *v14; // [rsp+38h] [rbp-10h] BYREF
  unsigned int v15; // [rsp+68h] [rbp+20h] BYREF

  v13 = 0LL;
  v14 = 0LL;
  v15 = 129;
  v6 = xxxCopyDdeIn(*a2, &v15, &v14, &v13);
  if ( (unsigned int)Feature_3758597435__private_IsEnabledDeviceUsageNoInline() )
  {
    LOBYTE(v7) = 10;
    v8 = HMValidateHandleNoSecure(*(_QWORD *)a3, v7) == (_QWORD)a3;
  }
  else
  {
    v8 = (*(_BYTE *)(_HMPheFromObject((__int64)a3) + 25) & 1) == 0;
  }
  if ( v8 )
  {
    if ( v6 == 2 )
    {
      v9 = v15;
      *a1 |= 0x80000000;
      v10 = AnticipatePost(
              *((struct tagDDECONV **)a3 + 4),
              (unsigned int (*)(unsigned int *, __int64 *, struct tagDDECONV *))xxxAdviseAck,
              (__int64)v14,
              0LL,
              v13,
              v9);
      v11 = 2;
      *a2 = (__int64)v10;
      if ( !v10 )
      {
        return 3;
      }
      return v11;
    }
  }
  else
  {
    v6 = 3;
    if ( v13 )
    {
      Win32FreePool(v13);
    }
  }
  return v6;
}
