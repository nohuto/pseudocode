/*
 * XREFs of ACPIBuildProcessDevicePhaseSub
 * Callers:
 *     <none>
 * Callees:
 *     ACPIBuildCompleteMustSucceed
 *     ACPIGet
 *     AMLIDereferenceHandleEx
 *     AMLIGetNamedChild
 */

__int64 __fastcall ACPIBuildProcessDevicePhaseSub(__int64 a1)
{
  unsigned int v1; // edi
  __int64 v3; // rsi
  __int64 *v4; // rax
  volatile signed __int32 *v5; // rbp

  v1 = 0;
  if ( (*(_DWORD *)(a1 + 20) & 0x20) != 0 )
  {
    *(_DWORD *)(a1 + 32) = 16;
    goto LABEL_8;
  }
  v3 = *(_QWORD *)(a1 + 40);
  v4 = AMLIGetNamedChild(*(__int64 **)(v3 + 760), 1112888159);
  *(_DWORD *)(a1 + 32) = 11;
  v5 = (volatile signed __int32 *)v4;
  if ( !v4 )
  {
    goto LABEL_8;
  }
  if ( (*(_BYTE *)(v3 + 1008) & 0x10) != 0 )
  {
    strnlen(*(const char **)(v3 + 624), 9uLL);
    AMLIDereferenceHandleEx(v5);
    goto LABEL_8;
  }
  AMLIDereferenceHandleEx((volatile signed __int32 *)v4);
  _InterlockedOr64((volatile signed __int64 *)(v3 + 1008), 0x10uLL);
  *(_DWORD *)(a1 + 32) = 10;
  v1 = ACPIGet((__int64 *)v3, 1112888159, 671612932, 0LL, 0, (__int64)ACPIBuildCompleteMustSucceed, a1, v3 + 624, 0LL);
  if ( v1 != 259 )
  {
LABEL_8:
    ACPIBuildCompleteMustSucceed(0LL, v1, 0LL, a1);
    return v1;
  }
  return 0;
}
