/*
 * XREFs of OlmActivateAfInterface @ 0x140039330
 * Callers:
 *     OlmNotifyAddInterface @ 0x140038A20 (OlmNotifyAddInterface.c)
 * Callees:
 *     OlmReferenceAfInfo @ 0x1400396FC (OlmReferenceAfInfo.c)
 */

void __fastcall OlmActivateAfInterface(__int64 a1, __int64 a2, __int64 a3, __int64 a4, __int64 a5)
{
  KIRQL v9; // r12
  int v10; // ecx
  int v11; // ecx
  __int64 v12; // rdx
  int v13; // eax

  v9 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(a1 + 24));
  v10 = *(_DWORD *)(a1 + 176);
  if ( *(_WORD *)(a2 + 24) == 2 )
  {
    v11 = v10 | 1;
    *(_QWORD *)(a1 + 40) = a3;
    v12 = a1 + 32;
    *(_DWORD *)(a1 + 176) = v11;
    *(_QWORD *)(a1 + 32) = a2;
    *(_QWORD *)(a1 + 48) = a4;
    v13 = ((unsigned __int16)v11 ^ (unsigned __int16)(*(unsigned __int8 *)(a5 + 8) << 8)) & 0x100;
  }
  else
  {
    v11 = v10 | 2;
    *(_QWORD *)(a1 + 64) = a3;
    v12 = a1 + 56;
    *(_DWORD *)(a1 + 176) = v11;
    *(_QWORD *)(a1 + 56) = a2;
    *(_QWORD *)(a1 + 72) = a4;
    v13 = ((unsigned __int16)v11 ^ (unsigned __int16)(*(unsigned __int8 *)(a5 + 8) << 9)) & 0x200;
  }
  *(_DWORD *)(a1 + 176) = v11 ^ v13;
  OlmReferenceAfInfo(v12);
  *(_WORD *)(a1 + 90) = *(_WORD *)(*(_QWORD *)(a5 + 40) + 20LL);
  *(_DWORD *)(a1 + 96) = *(_DWORD *)(*(_QWORD *)(a5 + 40) + 300LL);
  *(_BYTE *)(a1 + 93) = (*(_DWORD *)(*(_QWORD *)(a5 + 40) + 28LL) & 0x1000) != 0;
  KeReleaseSpinLock((PKSPIN_LOCK)(a1 + 24), v9);
}
