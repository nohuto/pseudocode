/*
 * XREFs of ?xxxPokeAck@@YAKPEAKPEA_JPEAUtagDDECONV@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?FreeListAdd@@YAHPEAUtagDDECONV@@PEAXK@Z
 *     ?PopState@@YAXPEAUtagDDECONV@@@Z
 *     ?xxxCopyAckIn@@YAKPEAKPEA_JPEAUtagDDECONV@@PEAPEAUtagINTDDEINFO@@@Z
 *     ?xxxUnexpectedServerPost@@YAKPEAKPEA_JPEAUtagDDECONV@@@Z
 *     Feature_3758597435__private_IsEnabledDeviceUsageNoInline
 *     Feature_DDEMSRC__private_IsEnabledDeviceUsageNoInline
 *     HMValidateHandleNoSecure
 *     xxxClientFreeDDEHandle
 */

__int64 __fastcall xxxPokeAck(unsigned int *a1, __int64 *a2, struct tagDDECONV *a3)
{
  unsigned int v5; // ebx
  BOOL v6; // ecx
  __int64 v7; // rbx
  int v8; // r8d
  __int64 v9; // rdi
  unsigned int v10; // ebx
  BOOL v11; // ecx
  struct tagINTDDEINFO *v12; // [rsp+30h] [rbp+8h] BYREF

  v12 = 0LL;
  if ( *a1 != 996 )
  {
    return xxxUnexpectedServerPost(a1, a2, a3);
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
  if ( (*(_DWORD *)v12 & 0x8000LL) != 0 )
  {
    v8 = *(_DWORD *)(v7 + 64);
    if ( (v8 & 0x400) != 0 )
    {
      FreeListAdd(*((struct tagDDECONV **)a3 + 4), *(void **)(v7 + 40), v8 & 0xFFFFFFFE);
    }
  }
  else
  {
    if ( (unsigned int)Feature_DDEMSRC__private_IsEnabledDeviceUsageNoInline() )
    {
      v9 = *(_QWORD *)(v7 + 48);
      v10 = *(_DWORD *)(v7 + 64) & 0xFFFFFFFE;
      PopState(a3);
      xxxClientFreeDDEHandle(v9, v10);
      return 2LL;
    }
    xxxClientFreeDDEHandle(*(_QWORD *)(v7 + 48), *(_DWORD *)(v7 + 64) & 0xFFFFFFFE);
  }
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
