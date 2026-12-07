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
  __int64 v6; // rdx
  BOOL v7; // ecx
  __int64 v8; // r9
  int v9; // edx
  unsigned int v10; // eax
  __int64 v11; // rdx
  __int64 v12; // rdx
  __int64 v13; // rdx
  BOOL v14; // ecx
  struct tagINTDDEINFO *v15; // [rsp+30h] [rbp+8h] BYREF

  v15 = 0LL;
  if ( *a1 != 996 )
  {
    return xxxUnexpectedClientPost(a1, a2, a3);
  }
  v5 = xxxCopyAckIn(a1, a2, a3, &v15);
  if ( (unsigned int)Feature_3758597435__private_IsEnabledDeviceUsageNoInline() )
  {
    LOBYTE(v6) = 10;
    v7 = HMValidateHandleNoSecure(*(_QWORD *)a3, v6) == (_QWORD)a3;
  }
  else
  {
    v7 = (*(_BYTE *)(_HMPheFromObject((__int64)a3) + 25) & 1) == 0;
  }
  if ( !v7 )
  {
    return 0;
  }
  if ( v5 != 2 )
  {
    return v5;
  }
  v8 = *((_QWORD *)a3 + 7);
  v9 = *(_DWORD *)(v8 + 64);
  if ( (*(_DWORD *)v15 & 0x8000LL) == 0 )
  {
    v11 = v9 & 0xFFFFFFFE;
    goto LABEL_15;
  }
  v10 = v9 & 0xFFFFFFFE;
  if ( (v9 & 0x400) == 0 )
  {
    v11 = v10;
LABEL_15:
    xxxClientFreeDDEHandle(*(_QWORD *)(v8 + 40), v11);
    goto LABEL_16;
  }
  FreeListAdd(*((struct tagDDECONV **)a3 + 4), *(void **)(v8 + 48), v10);
LABEL_16:
  if ( (unsigned int)Feature_3758597435__private_IsEnabledDeviceUsageNoInline() )
  {
    LOBYTE(v12) = 10;
    v14 = HMValidateHandleNoSecure(*(_QWORD *)a3, v12) == (_QWORD)a3;
  }
  else
  {
    v14 = (*(_BYTE *)(_HMPheFromObject((__int64)a3) + 25) & 1) == 0;
  }
  if ( !v14 )
  {
    return 0LL;
  }
  PopState(a3, v13);
  return 2LL;
}
