/*
 * XREFs of ?WerpHeapCreate@@YAJPEAUWER_HEAP_MAIN_HEADER@@@Z @ 0x180069724
 * Callers:
 *     WerpInitPEBStore @ 0x18008B45C (WerpInitPEBStore.c)
 * Callees:
 *     CreateMutexExW @ 0x1800680C0 (CreateMutexExW.c)
 *     memset_0 @ 0x180126E91 (memset_0.c)
 */

__int64 __fastcall WerpHeapCreate(struct WER_HEAP_MAIN_HEADER *a1)
{
  __int128 v2; // xmm1
  __int128 v3; // xmm0
  __int128 v4; // xmm1
  HANDLE Mutex; // rax
  _OWORD v7[4]; // [rsp+20h] [rbp-58h] BYREF
  __int64 v8; // [rsp+60h] [rbp-18h]

  memset_0(v7, 0, 0x48uLL);
  v2 = v7[1];
  *(_OWORD *)a1 = v7[0];
  v3 = v7[2];
  *((_OWORD *)a1 + 1) = v2;
  v4 = v7[3];
  *((_OWORD *)a1 + 2) = v3;
  *(_QWORD *)&v3 = v8;
  *((_OWORD *)a1 + 3) = v4;
  *((_QWORD *)a1 + 8) = v3;
  *((_QWORD *)a1 + 4) = 0LL;
  *((_QWORD *)a1 + 5) = 0LL;
  *(_OWORD *)a1 = *(_OWORD *)L"HEAP_SIGNATURE";
  *((_QWORD *)a1 + 2) = *(_QWORD *)L"NATURE";
  *((_DWORD *)a1 + 6) = *(_DWORD *)L"RE";
  *((_WORD *)a1 + 14) = aHeapSignature[14];
  Mutex = CreateMutexExW(0LL, 0LL, 0, 0x1F0001u);
  *((_QWORD *)a1 + 6) = Mutex;
  return Mutex == 0LL ? 0x80004005 : 0;
}
