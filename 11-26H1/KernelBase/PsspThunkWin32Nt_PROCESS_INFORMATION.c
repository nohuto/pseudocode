/*
 * XREFs of PsspThunkWin32Nt_PROCESS_INFORMATION @ 0x1800960E0
 * Callers:
 *     PssQuerySnapshot @ 0x1800DEED0 (PssQuerySnapshot.c)
 * Callees:
 *     PsspMapNtPriorityToWin32 @ 0x180096740 (PsspMapNtPriorityToWin32.c)
 *     PsspMapNtProcessPriorityClassToWin32 @ 0x180096820 (PsspMapNtProcessPriorityClassToWin32.c)
 */

errno_t __fastcall PsspThunkWin32Nt_PROCESS_INFORMATION(__int64 a1, __int64 a2)
{
  int v2; // eax
  __int64 v3; // r8
  __int64 v4; // rdx
  __int64 v5; // rcx
  int v6; // eax
  __int64 v7; // r8
  __int64 v8; // r10

  *(_DWORD *)a1 = *(_DWORD *)(a2 + 8);
  *(_QWORD *)(a1 + 8) = *(_QWORD *)(a2 + 16);
  *(_QWORD *)(a1 + 16) = *(_QWORD *)(a2 + 24);
  v2 = PsspMapNtPriorityToWin32(*(unsigned int *)(a2 + 32), a2, a1);
  *(_DWORD *)(v3 + 24) = v2;
  *(_DWORD *)(v3 + 28) = *(_DWORD *)(v4 + 40);
  *(_DWORD *)(v3 + 32) = *(_DWORD *)(v4 + 48);
  *(_DWORD *)(v3 + 36) = *(_DWORD *)(v4 + 56);
  *(_QWORD *)(v3 + 40) = *(_QWORD *)(v4 + 64);
  *(_QWORD *)(v3 + 48) = *(_QWORD *)(v4 + 72);
  *(_QWORD *)(v3 + 56) = *(_QWORD *)(v4 + 80);
  *(_QWORD *)(v3 + 64) = *(_QWORD *)(v4 + 88);
  LOBYTE(v5) = *(_BYTE *)(v4 + 97);
  v6 = PsspMapNtProcessPriorityClassToWin32(v5);
  *(_DWORD *)(v7 + 72) = v6;
  *(_QWORD *)(v7 + 80) = *(_QWORD *)(v8 + 104);
  *(_QWORD *)(v7 + 88) = *(_QWORD *)(v8 + 112);
  *(_DWORD *)(v7 + 96) = *(_DWORD *)(v8 + 120);
  *(_QWORD *)(v7 + 104) = *(_QWORD *)(v8 + 128);
  *(_QWORD *)(v7 + 112) = *(_QWORD *)(v8 + 136);
  *(_QWORD *)(v7 + 120) = *(_QWORD *)(v8 + 144);
  *(_QWORD *)(v7 + 128) = *(_QWORD *)(v8 + 152);
  *(_QWORD *)(v7 + 136) = *(_QWORD *)(v8 + 160);
  *(_QWORD *)(v7 + 144) = *(_QWORD *)(v8 + 168);
  *(_QWORD *)(v7 + 152) = *(_QWORD *)(v8 + 176);
  *(_QWORD *)(v7 + 160) = *(_QWORD *)(v8 + 184);
  *(_QWORD *)(v7 + 168) = *(_QWORD *)(v8 + 192);
  *(_DWORD *)(v7 + 176) = *(_DWORD *)(v8 + 232);
  return wcsncpy_s((wchar_t *)(v7 + 180), 0x100uLL, *(const wchar_t **)(v8 + 224), 0xFFFFFFFFFFFFFFFFuLL);
}
