/*
 * XREFs of ?xxxAdviseAck@@YAKPEAKPEA_JPEAUtagDDECONV@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?FreeListAdd@@YAHPEAUtagDDECONV@@PEAXK@Z
 *     ?PopState@@YAXPEAUtagDDECONV@@@Z
 *     ?xxxCopyAckIn@@YAKPEAKPEA_JPEAUtagDDECONV@@PEAPEAUtagINTDDEINFO@@@Z
 *     ?xxxUnexpectedServerPost@@YAKPEAKPEA_JPEAUtagDDECONV@@@Z
 *     Feature_3758597435__private_IsEnabledDeviceUsageNoInline
 *     HMValidateHandleNoSecure
 */

__int64 __fastcall xxxAdviseAck(unsigned int *a1, __int64 *a2, struct tagDDECONV *a3)
{
  unsigned int v3; // edi
  bool v5; // zf
  unsigned int v7; // esi
  __int64 v8; // rdx
  _BOOL8 v9; // rcx
  __int64 v10; // r8
  struct tagDDECONV *v11; // rcx
  void *v12; // rdx
  __int64 v13; // rdx
  struct tagINTDDEINFO *v14; // [rsp+30h] [rbp+8h] BYREF

  v3 = 0;
  v5 = *a1 == 996;
  v14 = 0LL;
  if ( !v5 )
  {
    return xxxUnexpectedServerPost(a1, a2, a3);
  }
  v7 = xxxCopyAckIn(a1, a2, a3, &v14);
  if ( (unsigned int)Feature_3758597435__private_IsEnabledDeviceUsageNoInline() )
  {
    LOBYTE(v8) = 10;
    v9 = HMValidateHandleNoSecure(*(_QWORD *)a3, v8) == (_QWORD)a3;
  }
  else
  {
    LODWORD(v9) = (*(_BYTE *)(_HMPheFromObject((__int64)a3) + 25) & 1) == 0;
  }
  if ( !v9 )
  {
    return v3;
  }
  v3 = v7;
  if ( v7 != 2 )
  {
    return v3;
  }
  if ( (*((_DWORD *)a3 + 20) & 6) != 0 )
  {
    return 1LL;
  }
  v10 = *((_QWORD *)a3 + 7);
  if ( (*(_DWORD *)v14 & 0x8000LL) != 0 )
  {
    v11 = (struct tagDDECONV *)*((_QWORD *)a3 + 4);
    v12 = *(void **)(v10 + 40);
  }
  else
  {
    v12 = *(void **)(v10 + 48);
    v11 = a3;
  }
  FreeListAdd(v11, v12, *(_DWORD *)(v10 + 64) & 0xFFFFFFFE);
  PopState(a3, v13);
  return 2LL;
}
