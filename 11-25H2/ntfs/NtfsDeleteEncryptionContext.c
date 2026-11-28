/*
 * XREFs of NtfsDeleteEncryptionContext @ 0x140026750
 * Callers:
 *     NtfsDeleteScb @ 0x140159320 (NtfsDeleteScb.c)
 *     NtfsCreateScb @ 0x140182000 (NtfsCreateScb.c)
 *     NtfsSetEncryption @ 0x140270C50 (NtfsSetEncryption.c)
 *     NtfsEncryptDecryptOnline @ 0x140290E60 (NtfsEncryptDecryptOnline.c)
 * Callees:
 *     ClearFlagInterlocked @ 0x140013960 (ClearFlagInterlocked.c)
 *     _guard_dispatch_icall @ 0x14005ABC0 (_guard_dispatch_icall.c)
 */

__int64 __fastcall NtfsDeleteEncryptionContext(__int64 a1)
{
  __int64 result; // rax
  int v3; // esi
  void *v4; // rcx

  if ( *(_QWORD *)(a1 + 504) )
  {
    v3 = *(_DWORD *)(a1 + 200) >> 31;
    if ( qword_140099A10 )
    {
      qword_140099A10(a1 + 504, *(int *)(a1 + 200) < 0, *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 184) + 96LL) + 224LL));
      _InterlockedIncrement64((volatile signed __int64 *)(*(_QWORD *)(*(_QWORD *)(a1 + 184) + 96LL) + 8784LL));
    }
    if ( (_BYTE)v3 )
      ClearFlagInterlocked((unsigned int *)(a1 + 200), 0x80000000);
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
