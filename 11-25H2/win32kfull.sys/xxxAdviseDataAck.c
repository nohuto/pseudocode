/*
 * XREFs of ?xxxAdviseDataAck@@YAKPEAKPEA_JPEAUtagDDECONV@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?FreeListAdd@@YAHPEAUtagDDECONV@@PEAXK@Z
 *     ?PopState@@YAXPEAUtagDDECONV@@@Z
 *     ?xxxCopyAckIn@@YAKPEAKPEA_JPEAUtagDDECONV@@PEAPEAUtagINTDDEINFO@@@Z
 *     ?xxxUnexpectedClientPost@@YAKPEAKPEA_JPEAUtagDDECONV@@@Z
 *     Feature_3758597435__private_IsEnabledDeviceUsageNoInline
 *     HMValidateHandleNoSecure
 *     xxxClientFreeDDEHandle
 */

__int64 __fastcall xxxAdviseDataAck(unsigned int *a1, __int64 *a2, struct tagDDECONV *a3)
{
  unsigned int v5; // edi
  BOOL v6; // ecx
  __int64 v7; // r9
  int v8; // edx
  unsigned int v9; // edx
  BOOL v10; // ecx
  struct tagINTDDEINFO *v11; // [rsp+30h] [rbp+8h] BYREF

  v11 = 0LL;
  if ( *a1 != 996 )
  {
    return xxxUnexpectedClientPost(a1, a2, a3);
  }
  v5 = xxxCopyAckIn(a1, a2, a3, &v11);
  if ( (unsigned int)Feature_3758597435__private_IsEnabledDeviceUsageNoInline() )
  {
    v6 = HMValidateHandleNoSecure(*(_QWORD *)a3, 10) == (_QWORD)a3;
  }
  else
  {
    v6 = (*(_BYTE *)(_HMPheFromObject((__int64)a3) + 25) & 1) == 0;
  }
  if ( !v6 )
  {
    return 0;
  }
  if ( v5 != 2 )
  {
    return v5;
  }
  v7 = *((_QWORD *)a3 + 7);
  v8 = *(_DWORD *)(v7 + 64);
  if ( (*(_DWORD *)v11 & 0x8000LL) == 0 )
  {
    v9 = v8 & 0xFFFFFFFE;
    goto LABEL_15;
  }
  if ( (v8 & 0x400) == 0 )
  {
    v9 = v8 & 0xFFFFFFFE;
LABEL_15:
    xxxClientFreeDDEHandle(*(_QWORD *)(v7 + 40), v9);
    goto LABEL_16;
  }
  FreeListAdd(*((struct tagDDECONV **)a3 + 4), *(void **)(v7 + 48), v8 & 0xFFFFFFFE);
LABEL_16:
  if ( (unsigned int)Feature_3758597435__private_IsEnabledDeviceUsageNoInline() )
  {
    v10 = HMValidateHandleNoSecure(*(_QWORD *)a3, 10) == (_QWORD)a3;
  }
  else
  {
    v10 = (*(_BYTE *)(_HMPheFromObject((__int64)a3) + 25) & 1) == 0;
  }
  if ( !v10 )
  {
    return 0LL;
  }
  PopState(a3);
  return 2LL;
}
