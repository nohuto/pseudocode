/*
 * XREFs of ?xxxExecute@@YAKPEAKPEA_JPEAUtagDDECONV@@@Z
 * Callers:
 *     ?xxxUnexpectedClientPost@@YAKPEAKPEA_JPEAUtagDDECONV@@@Z
 * Callees:
 *     ?AnticipatePost@@YAPEAXPEAUtagDDECONV@@P6AKPEAKPEA_J0@ZPEAX4PEAUtagINTDDEINFO@@K@Z
 *     ?xxxCopyDdeIn@@YAKPEAXPEAKPEAPEAXPEAPEAUtagINTDDEINFO@@@Z
 *     Feature_3758597435__private_IsEnabledDeviceUsageNoInline
 *     HMValidateHandleNoSecure
 */

__int64 __fastcall xxxExecute(unsigned int *a1, __int64 *a2, struct tagDDECONV *a3)
{
  unsigned int v4; // r8d
  unsigned int v7; // ebx
  __int64 v8; // rdx
  BOOL v9; // ecx
  unsigned int v10; // eax
  void *v11; // rax
  void *v13; // [rsp+30h] [rbp-28h] BYREF
  unsigned int v14; // [rsp+70h] [rbp+18h] BYREF
  struct tagINTDDEINFO *v15; // [rsp+78h] [rbp+20h] BYREF

  v15 = 0LL;
  v13 = 0LL;
  v4 = 2048;
  v14 = 2048;
  if ( (*(_BYTE *)(*(_QWORD *)(*((_QWORD *)a3 + 5) + 40LL) + 18LL) & 8) == 0 )
  {
    if ( (*(_BYTE *)(*(_QWORD *)(*((_QWORD *)a3 + 6) + 40LL) + 18LL) & 8) == 0 )
    {
      v4 = 67584;
    }
    v14 = v4;
  }
  v7 = xxxCopyDdeIn(*a2, &v14, &v13, &v15);
  if ( (unsigned int)Feature_3758597435__private_IsEnabledDeviceUsageNoInline() )
  {
    LOBYTE(v8) = 10;
    v9 = HMValidateHandleNoSecure(*(_QWORD *)a3, v8) == (_QWORD)a3;
  }
  else
  {
    v9 = (*(_BYTE *)(_HMPheFromObject((__int64)a3) + 25) & 1) == 0;
  }
  if ( v9 )
  {
    if ( v7 == 2 )
    {
      v10 = v14;
      *a1 |= 0x80000000;
      v11 = AnticipatePost(
              *((struct tagDDECONV **)a3 + 4),
              (unsigned int (*)(unsigned int *, __int64 *, struct tagDDECONV *))xxxExecuteAck,
              (__int64)v13,
              0LL,
              v15,
              v10);
      *a2 = (__int64)v11;
      if ( v11 )
      {
        tagTHREADINFO::SetForegroundActivate(*(_QWORD *)(*((_QWORD *)a3 + 5) + 16LL), 2LL);
        tagTHREADINFO::SetForegroundActivate(*(_QWORD *)(*((_QWORD *)a3 + 6) + 16LL), 2LL);
      }
      else
      {
        return 3;
      }
    }
  }
  else
  {
    v7 = 3;
    if ( v15 )
    {
      Win32FreePool(v15);
    }
  }
  return v7;
}
