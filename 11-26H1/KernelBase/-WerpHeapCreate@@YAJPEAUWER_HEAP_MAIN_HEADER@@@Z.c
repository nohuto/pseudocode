/*
 * XREFs of ?WerpHeapCreate@@YAJPEAUWER_HEAP_MAIN_HEADER@@@Z @ 0x1800A87AC
 * Callers:
 *     WerpInitPEBStore @ 0x1800A7A7C (WerpInitPEBStore.c)
 * Callees:
 *     CreateMutexExW @ 0x18007A980 (CreateMutexExW.c)
 *     memset_0 @ 0x180130ADB (memset_0.c)
 */

__int64 __fastcall WerpHeapCreate(struct WER_HEAP_MAIN_HEADER *a1)
{
  __int128 v2; // xmm0
  __int128 v3; // xmm1
  HANDLE Mutex; // rax
  _BYTE v6[16]; // [rsp+20h] [rbp-58h] BYREF
  __int128 v7; // [rsp+30h] [rbp-48h]
  __int128 v8; // [rsp+40h] [rbp-38h]
  __int128 v9; // [rsp+50h] [rbp-28h]
  __int64 v10; // [rsp+60h] [rbp-18h]

  memset_0(v6, 0, 0x48uLL);
  v2 = v8;
  *((_OWORD *)a1 + 1) = v7;
  v3 = v9;
  *((_OWORD *)a1 + 2) = v2;
  *(_QWORD *)&v2 = v10;
  *((_OWORD *)a1 + 3) = v3;
  *((_QWORD *)a1 + 8) = v2;
  *((_QWORD *)a1 + 4) = 0LL;
  *((_QWORD *)a1 + 5) = 0LL;
  wcscpy((wchar_t *)a1, L"HEAP_SGNATURE");
  Mutex = CreateMutexExW(0LL, 0LL, 0, 0x1F0001u);
  *((_QWORD *)a1 + 6) = Mutex;
  return Mutex == 0LL ? 0x80004005 : 0;
}
