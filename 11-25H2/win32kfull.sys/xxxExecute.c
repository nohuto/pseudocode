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
  BOOL v8; // ecx
  unsigned int v9; // eax
  void *v10; // rax
  void *v12; // [rsp+30h] [rbp-28h] BYREF
  unsigned int v13; // [rsp+70h] [rbp+18h] BYREF
  struct tagINTDDEINFO *v14; // [rsp+78h] [rbp+20h] BYREF

  v14 = 0LL;
  v12 = 0LL;
  v4 = 2048;
  v13 = 2048;
  if ( (*(_BYTE *)(*(_QWORD *)(*((_QWORD *)a3 + 5) + 40LL) + 18LL) & 8) == 0 )
  {
    if ( (*(_BYTE *)(*(_QWORD *)(*((_QWORD *)a3 + 6) + 40LL) + 18LL) & 8) == 0 )
    {
      v4 = 67584;
    }
    v13 = v4;
  }
  v7 = xxxCopyDdeIn(*a2, &v13, &v12, &v14);
  if ( (unsigned int)Feature_3758597435__private_IsEnabledDeviceUsageNoInline() )
  {
    v8 = HMValidateHandleNoSecure(*(_QWORD *)a3, 10) == (_QWORD)a3;
  }
  else
  {
    v8 = (*(_BYTE *)(_HMPheFromObject((__int64)a3) + 25) & 1) == 0;
  }
  if ( v8 )
  {
    if ( v7 == 2 )
    {
      v9 = v13;
      *a1 |= 0x80000000;
      v10 = AnticipatePost(*((struct tagDDECONV **)a3 + 4), xxxExecuteAck, v12, 0LL, v14, v9);
      *a2 = (__int64)v10;
      if ( v10 )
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
    if ( v14 )
    {
      Win32FreePool(v14);
    }
  }
  return v7;
}
