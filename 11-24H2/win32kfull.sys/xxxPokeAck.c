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
  __int64 v6; // rdx
  BOOL v7; // ecx
  __int64 v8; // rbx
  int v9; // r8d
  __int64 v10; // rdx
  __int64 v11; // rdi
  unsigned int v12; // ebx
  __int64 v13; // rdx
  __int64 v14; // rdx
  BOOL v15; // ecx
  struct tagINTDDEINFO *v16; // [rsp+30h] [rbp+8h] BYREF

  v16 = 0LL;
  if ( *a1 != 996 )
  {
    return xxxUnexpectedServerPost(a1, a2, a3);
  }
  v5 = xxxCopyAckIn(a1, a2, a3, &v16);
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
  if ( (*(_DWORD *)v16 & 0x8000LL) != 0 )
  {
    v9 = *(_DWORD *)(v8 + 64);
    if ( (v9 & 0x400) != 0 )
    {
      FreeListAdd(*((struct tagDDECONV **)a3 + 4), *(void **)(v8 + 40), v9 & 0xFFFFFFFE);
    }
  }
  else
  {
    if ( (unsigned int)Feature_DDEMSRC__private_IsEnabledDeviceUsageNoInline() )
    {
      v11 = *(_QWORD *)(v8 + 48);
      v12 = *(_DWORD *)(v8 + 64) & 0xFFFFFFFE;
      PopState(a3, v10);
      xxxClientFreeDDEHandle(v11, v12);
      return 2LL;
    }
    xxxClientFreeDDEHandle(*(_QWORD *)(v8 + 48), *(_DWORD *)(v8 + 64) & 0xFFFFFFFE);
  }
  if ( (unsigned int)Feature_3758597435__private_IsEnabledDeviceUsageNoInline() )
  {
    LOBYTE(v13) = 10;
    v15 = HMValidateHandleNoSecure(*(_QWORD *)a3, v13) == (_QWORD)a3;
  }
  else
  {
    v15 = (*(_BYTE *)(_HMPheFromObject((__int64)a3) + 25) & 1) == 0;
  }
  if ( !v15 )
  {
    return 0LL;
  }
  PopState(a3, v14);
  return 2LL;
}
