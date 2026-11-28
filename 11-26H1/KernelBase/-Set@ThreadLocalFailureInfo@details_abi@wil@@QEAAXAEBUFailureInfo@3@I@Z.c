/*
 * XREFs of ?Set@ThreadLocalFailureInfo@details_abi@wil@@QEAAXAEBUFailureInfo@3@I@Z @ 0x1800F7F98
 * Callers:
 *     ?SetLastError@ThreadLocalData@details_abi@wil@@QEAAXAEBUFailureInfo@3@@Z @ 0x1800690D4 (-SetLastError@ThreadLocalData@details_abi@wil@@QEAAXAEBUFailureInfo@3@@Z.c)
 * Callees:
 *     ?ProcessHeapAlloc@details@wil@@YAPEAXK_K@Z @ 0x180079B0C (-ProcessHeapAlloc@details@wil@@YAPEAXK_K@Z.c)
 *     ??$WriteResultString@PEBD@details@wil@@YAPEAEPEAE0PEBDPEAPEBD@Z @ 0x1800F80E0 (--$WriteResultString@PEBD@details@wil@@YAPEAEPEAE0PEBDPEAPEBD@Z.c)
 *     ?ResultStringSize@details@wil@@YA_KPEBD@Z @ 0x1800F8160 (-ResultStringSize@details@wil@@YA_KPEBD@Z.c)
 *     ??$WriteResultString@PEBG@details@wil@@YAPEAEPEAE0PEBGPEAPEBG@Z @ 0x1800F8184 (--$WriteResultString@PEBG@details@wil@@YAPEAEPEAE0PEBGPEAPEBG@Z.c)
 *     ?ResultStringSize@details@wil@@YA_KPEBG@Z @ 0x1800F81FC (-ResultStringSize@details@wil@@YA_KPEBG@Z.c)
 *     memset_0 @ 0x180130ADB (memset_0.c)
 */

void __fastcall wil::details_abi::ThreadLocalFailureInfo::Set(
        wil::details_abi::ThreadLocalFailureInfo *this,
        const struct wil::FailureInfo *a2,
        int a3)
{
  const char *v5; // rdx
  unsigned __int64 v6; // rsi
  const char *v7; // rdx
  unsigned __int64 v8; // rax
  __int64 v9; // r8
  SIZE_T v10; // rsi
  SIZE_T *v11; // rdi
  char *v12; // rcx
  char *v13; // rbx
  void *v14; // rax
  void *v15; // rax
  void *v16; // rax
  PVOID v17; // rbp

  *((_DWORD *)this + 1) = a3;
  *((_DWORD *)this + 2) = *((_DWORD *)a2 + 2);
  *((_QWORD *)this + 2) = 0LL;
  *((_WORD *)this + 12) = *((_WORD *)a2 + 32);
  *((_BYTE *)this + 26) = *(_BYTE *)a2;
  *((_QWORD *)this + 4) = 0LL;
  *((_QWORD *)this + 5) = *((_QWORD *)a2 + 17);
  *((_QWORD *)this + 6) = *((_QWORD *)a2 + 18);
  *((_QWORD *)this + 7) = 0LL;
  wil::details::ResultStringSize(*((wil::details **)a2 + 3), (const unsigned __int16 *)a2);
  v6 = wil::details::ResultStringSize(*((wil::details **)a2 + 7), v5);
  v8 = wil::details::ResultStringSize(*((wil::details **)a2 + 16), v7);
  v10 = v9 + v8 + v6;
  if ( !*((_QWORD *)this + 8) || (v11 = (SIZE_T *)((char *)this + 72), *((_QWORD *)this + 9) < v10) )
  {
    v11 = (SIZE_T *)((char *)this + 72);
    v17 = wil::details::ProcessHeapAlloc(8u, v10);
    if ( v17 )
    {
      RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, *((PVOID *)this + 8));
      *((_QWORD *)this + 8) = v17;
      *v11 = v10;
    }
  }
  v12 = (char *)*((_QWORD *)this + 8);
  if ( v12 )
  {
    v13 = &v12[*v11];
    v14 = (void *)wil::details::WriteResultString<char const *>(v12);
    v15 = (void *)wil::details::WriteResultString<char const *>(v14);
    v16 = (void *)wil::details::WriteResultString<unsigned short const *>(v15);
    memset_0(v16, 0, v13 - (_BYTE *)v16);
  }
}
