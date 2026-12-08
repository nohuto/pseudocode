/*
 * XREFs of ?xxxUnadviseAck@@YAKPEAKPEA_JPEAUtagDDECONV@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?PopState@@YAXPEAUtagDDECONV@@@Z
 *     ?xxxCopyAckIn@@YAKPEAKPEA_JPEAUtagDDECONV@@PEAPEAUtagINTDDEINFO@@@Z
 *     ?xxxUnexpectedServerPost@@YAKPEAKPEA_JPEAUtagDDECONV@@@Z
 *     Feature_3758597435__private_IsEnabledDeviceUsageNoInline
 *     HMValidateHandleNoSecure
 */

__int64 __fastcall xxxUnadviseAck(unsigned int *a1, __int64 *a2, struct tagDDECONV *a3)
{
  unsigned int v3; // ebx
  bool v5; // zf
  unsigned int v7; // esi
  __int64 v8; // rdx
  __int64 v9; // rdx
  _BOOL8 v10; // rcx
  struct tagINTDDEINFO *v11; // [rsp+30h] [rbp+8h] BYREF

  v3 = 0;
  v5 = *a1 == 996;
  v11 = 0LL;
  if ( !v5 )
  {
    return xxxUnexpectedServerPost(a1, a2, a3);
  }
  v7 = xxxCopyAckIn(a1, a2, a3, &v11);
  if ( (unsigned int)Feature_3758597435__private_IsEnabledDeviceUsageNoInline() )
  {
    LOBYTE(v8) = 10;
    v10 = HMValidateHandleNoSecure(*(_QWORD *)a3, v8) == (_QWORD)a3;
  }
  else
  {
    LODWORD(v10) = (*(_BYTE *)(_HMPheFromObject((__int64)a3) + 25) & 1) == 0;
  }
  if ( !v10 )
  {
    return v3;
  }
  v3 = v7;
  if ( v7 != 2 )
  {
    return v3;
  }
  PopState(a3, v9);
  return 2LL;
}
