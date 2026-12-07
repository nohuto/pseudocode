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
  unsigned int v9; // eax
  __int64 v10; // rdx
  BOOL v11; // ecx
  struct tagINTDDEINFO *v12; // [rsp+30h] [rbp+8h] BYREF

  v12 = 0LL;
  if ( *a1 != 996 )
  {
    return xxxUnexpectedClientPost(a1, a2, a3);
  }
  v5 = xxxCopyAckIn(a1, a2, a3, &v12);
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
  if ( (*(_DWORD *)v12 & 0x8000LL) == 0 )
  {
    v10 = v8 & 0xFFFFFFFE;
    goto LABEL_15;
  }
  v9 = v8 & 0xFFFFFFFE;
  if ( (v8 & 0x400) == 0 )
  {
    v10 = v9;
LABEL_15:
    xxxClientFreeDDEHandle(*(_QWORD *)(v7 + 40), v10);
    goto LABEL_16;
  }
  FreeListAdd(*((struct tagDDECONV **)a3 + 4), *(void **)(v7 + 48), v9);
LABEL_16:
  if ( (unsigned int)Feature_3758597435__private_IsEnabledDeviceUsageNoInline() )
  {
    v11 = HMValidateHandleNoSecure(*(_QWORD *)a3, 10) == (_QWORD)a3;
  }
  else
  {
    v11 = (*(_BYTE *)(_HMPheFromObject((__int64)a3) + 25) & 1) == 0;
  }
  if ( !v11 )
  {
    return 0LL;
  }
  PopState(a3);
  return 2LL;
}
