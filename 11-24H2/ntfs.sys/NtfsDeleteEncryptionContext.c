/*
 * XREFs of NtfsDeleteEncryptionContext
 * Callers:
 *     NtfsCreateScb
 *     NtfsDeleteScb
 *     NtfsEncryptDecryptOnline
 *     NtfsSetEncryption
 * Callees:
 *     _guard_dispatch_icall
 *     ClearFlagInterlocked
 */

__int64 __fastcall NtfsDeleteEncryptionContext(__int64 a1)
{
  __int64 result; // rax
  int v3; // esi
  void *v4; // rcx

  if ( *(_QWORD *)(a1 + 504) )
  {
    v3 = *(_DWORD *)(a1 + 200) >> 31;
    if ( qword_140099A50 )
    {
      qword_140099A50(a1 + 504, *(int *)(a1 + 200) < 0, *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 184) + 96LL) + 224LL));
      _InterlockedIncrement64((volatile signed __int64 *)(*(_QWORD *)(*(_QWORD *)(a1 + 184) + 96LL) + 8784LL));
    }
    if ( (_BYTE)v3 )
    {
      ClearFlagInterlocked((unsigned int *)(a1 + 200), 0x80000000);
    }
    v4 = *(void **)(a1 + 504);
    if ( v4 )
    {
      ExFreePoolWithTag(v4, 0);
      result = 0LL;
      *(_QWORD *)(a1 + 504) = 0LL;
    }
    else
    {
      result = 0LL;
    }
    *(_DWORD *)(a1 + 516) = 0;
  }
  else
  {
    result = 0LL;
    *(_DWORD *)(a1 + 516) = 0;
  }
  return result;
}
