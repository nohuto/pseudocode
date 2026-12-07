/*
 * XREFs of InitClientInfo
 * Callers:
 *     InitSystemThread
 *     xxxCreateThreadInfo
 * Callees:
 *     ?IsCurrentProcessDwm@@YAHXZ
 *     SetLastNtError
 */

__int64 __fastcall InitClientInfo(__int64 a1)
{
  __int64 v2; // rax
  int v3; // eax
  unsigned int v4; // edx
  __int64 v5; // rax
  int v6; // ecx

  *(_DWORD *)(*(_QWORD *)(a1 + 528) + 16LL) = *(_DWORD *)(a1 + 680);
  *(_DWORD *)(*(_QWORD *)(a1 + 528) + 28LL) = _InterlockedCompareExchange((volatile signed __int32 *)(a1 + 536), 0, 0);
  *(_QWORD *)(*(_QWORD *)(a1 + 528) + 208LL) = 0LL;
  v2 = *(_QWORD *)(a1 + 480);
  if ( v2 )
  {
    *(_WORD *)(*(_QWORD *)(a1 + 528) + 152LL) = *(_WORD *)(v2 + 72);
    *(_QWORD *)(*(_QWORD *)(a1 + 528) + 144LL) = *(_QWORD *)(*(_QWORD *)(a1 + 480) + 40LL);
  }
  else
  {
    *(_WORD *)(*(_QWORD *)(a1 + 528) + 152LL) = 0;
    *(_QWORD *)(*(_QWORD *)(a1 + 528) + 144LL) = 0LL;
  }
  v3 = IsCurrentProcessDwm();
  v4 = 0;
  if ( v3 )
  {
    v4 = 36;
  }
  v5 = *(_QWORD *)(a1 + 464);
  v6 = *(_DWORD *)(v5 + 12);
  if ( v6 < 0 )
  {
    v4 |= 4u;
  }
  if ( (*(_DWORD *)(v5 + 808) & 0x800LL) != 0 )
  {
    v4 |= 4u;
  }
  if ( (v6 & 0x20000000) != 0 )
  {
    v4 |= 0x40u;
  }
  *(_QWORD *)(*(_QWORD *)(a1 + 528) + 224LL) |= v4;
  *(_DWORD *)(*(_QWORD *)(a1 + 528) + 232LL) = *(_DWORD *)(a1 + 400);
  *(_DWORD *)(*(_QWORD *)(a1 + 528) + 236LL) = 0;
  *(_QWORD *)(a1 + 408) = *(_QWORD *)(a1 + 528) + 232LL;
  *(_DWORD *)(*(_QWORD *)(a1 + 528) + 240LL) = *(_DWORD *)(a1 + 404);
  *(_DWORD *)(*(_QWORD *)(a1 + 528) + 244LL) = 0;
  *(_QWORD *)(a1 + 416) = *(_QWORD *)(a1 + 528) + 240LL;
  return 1LL;
}
