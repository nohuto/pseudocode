/*
 * XREFs of IpGetAllPrefixPolicyParameters @ 0x140186B70
 * Callers:
 *     <none>
 * Callees:
 *     RtlReleaseReadLock @ 0x14004B0A0 (RtlReleaseReadLock.c)
 *     RtlAcquireReadLock @ 0x14004E590 (RtlAcquireReadLock.c)
 *     IppGetExactPrefixPolicy @ 0x140186DF8 (IppGetExactPrefixPolicy.c)
 */

__int64 __fastcall IpGetAllPrefixPolicyParameters(__int64 a1)
{
  __int64 v1; // rsi
  _QWORD *v2; // r14
  unsigned int v4; // edi
  int v5; // r9d
  __int64 ExactPrefixPolicy; // rax
  unsigned int v7; // ecx
  char *v8; // rdx
  KIRQL v10; // [rsp+30h] [rbp+8h] BYREF

  v1 = *(_QWORD *)(a1 + 16);
  v2 = *(_QWORD **)(a1 + 40);
  v4 = 0;
  v10 = 0;
  RtlAcquireReadLock((volatile signed __int32 *)&PrefixPolicyTable, &v10);
  v5 = *(_DWORD *)(a1 + 32);
  if ( v5 )
  {
    if ( v5 == 1 )
    {
      if ( !dword_14022FA70 )
      {
LABEL_11:
        v4 = v5 != 0 ? -2147483622 : -1073741275;
        goto LABEL_16;
      }
      v8 = (char *)Src;
    }
    else
    {
      if ( v5 != 2 )
        goto LABEL_11;
      ExactPrefixPolicy = IppGetExactPrefixPolicy(v1);
      if ( !ExactPrefixPolicy )
        goto LABEL_11;
      v7 = ((int)ExactPrefixPolicy - (int)Src) / 0x1Cu + 1;
      if ( v7 == dword_14022FA70 )
        goto LABEL_11;
      v8 = (char *)Src + 28 * v7;
    }
  }
  else
  {
    v8 = (char *)IppGetExactPrefixPolicy(v1);
  }
  if ( !v8 )
    goto LABEL_11;
  if ( v5 )
  {
    *(_OWORD *)v1 = *(_OWORD *)v8;
    *(_DWORD *)(v1 + 16) = *((_DWORD *)v8 + 4);
  }
  if ( v2 )
    *v2 = *(_QWORD *)(v8 + 20);
LABEL_16:
  RtlReleaseReadLock((__int64)&PrefixPolicyTable, v10);
  return v4;
}
