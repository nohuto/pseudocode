/*
 * XREFs of EfspValidateStreamTransitionMetadata @ 0x14012DF0C
 * Callers:
 *     EfspLocateStreamTransitionMetadata @ 0x14012DD7C (EfspLocateStreamTransitionMetadata.c)
 * Callees:
 *     Feature_591104313__private_IsEnabledDeviceUsageNoInline @ 0x140059B30 (Feature_591104313__private_IsEnabledDeviceUsageNoInline.c)
 *     __security_check_cookie @ 0x14005AB40 (__security_check_cookie.c)
 *     EfspTraceLogAssert @ 0x1400BAFC0 (EfspTraceLogAssert.c)
 */

__int64 __fastcall EfspValidateStreamTransitionMetadata(__int64 a1, _DWORD *a2, unsigned int a3)
{
  unsigned __int16 v3; // di
  unsigned __int64 v5; // rsi
  __int64 v7; // rcx
  __int64 v8; // rax
  unsigned __int16 v9; // ax
  __int64 v10; // rax
  int v11; // r8d
  _DWORD *v12; // rdi
  _DWORD v14[4]; // [rsp+20h] [rbp-38h] BYREF

  v3 = *(_WORD *)(a1 + 28);
  v5 = a3;
  if ( RtlCompareMemory((const void *)a1, "EFSSTRAN", 8uLL) != 8 )
    goto LABEL_28;
  if ( *(_DWORD *)(a1 + 8) != 1 )
    goto LABEL_28;
  if ( *(_WORD *)(a1 + 30) )
    goto LABEL_28;
  if ( *(_DWORD *)(a1 + 32) )
    goto LABEL_28;
  if ( *(_DWORD *)(a1 + 36) )
    goto LABEL_28;
  v8 = *(unsigned int *)(a1 + 24);
  if ( (unsigned int)v8 < 0x30 )
    goto LABEL_28;
  v7 = v5 - 24;
  if ( v8 != v5 - 24 )
    goto LABEL_28;
  v9 = 0;
  v7 = v3;
  LOWORD(v7) = v3 - 8;
  if ( v3 >= 8u )
    v9 = v3 - 8;
  if ( (unsigned __int64)v9 + 72 > v5 )
  {
LABEL_28:
    v11 = 8818;
    goto LABEL_29;
  }
  if ( (unsigned int)Feature_591104313__private_IsEnabledDeviceUsageNoInline() )
  {
    if ( (*(_BYTE *)(a1 + 12) & 1) == 0 )
      goto LABEL_18;
    v10 = *(_QWORD *)(a1 + 16);
    if ( v10 != -1 )
    {
      if ( v10 < 0 || (v7 = 512LL, v10 % 512) )
      {
        v14[0] = 62820364;
        v14[1] = 1;
        v14[2] = -1073739509;
        RtlLogUnexpectedCodepath(v14);
        v11 = 8831;
        goto LABEL_29;
      }
    }
  }
  if ( (*(_BYTE *)(a1 + 12) & 1) == 0 )
  {
LABEL_18:
    if ( *(_WORD *)(a1 + 28) )
    {
      v11 = 8843;
      goto LABEL_29;
    }
  }
  v12 = (_DWORD *)(a1 + *(unsigned int *)(a1 + 24));
  if ( v12 == a2 )
  {
    if ( RtlCompareMemory((const void *)(a1 + *(unsigned int *)(a1 + 24)), "EFSSTRFT", 8uLL) == 8
      && v12[2] == 1
      && !v12[4]
      && !v12[5] )
    {
      return 0LL;
    }
    v11 = 8867;
  }
  else
  {
    v11 = 8854;
  }
LABEL_29:
  EfspTraceLogAssert(v7, 6, v11, -1073739509);
  return 3221227787LL;
}
