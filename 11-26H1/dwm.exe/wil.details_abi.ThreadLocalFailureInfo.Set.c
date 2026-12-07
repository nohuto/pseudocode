/*
 * XREFs of ?Set@ThreadLocalFailureInfo@details_abi@wil@@QEAAXAEBUFailureInfo@3@I@Z
 * Callers:
 *     ?SetLastError@ThreadLocalData@details_abi@wil@@QEAAXAEBUFailureInfo@3@@Z
 * Callees:
 *     ??$WriteResultString@PEBD@details@wil@@YAPEAEPEAE0PEBDPEAPEBD@Z
 *     ?ProcessHeapAlloc@details@wil@@YAPEAXK_K@Z
 *     ?ResultStringSize@details@wil@@YA_KPEBD@Z
 *     ?ResultStringSize@details@wil@@YA_KPEBG@Z
 *     memcpy_s
 *     memset_0
 */

void __fastcall wil::details_abi::ThreadLocalFailureInfo::Set(
        wil::details_abi::ThreadLocalFailureInfo *this,
        const struct wil::FailureInfo *a2,
        int a3)
{
  char **v3; // r13
  char **v4; // rbx
  char **v5; // rdi
  const char *v8; // rdx
  __int64 v9; // rbp
  const char *v10; // rdx
  __int64 v11; // rax
  __int64 v12; // r8
  SIZE_T v13; // rbp
  SIZE_T *v14; // r14
  LPVOID v15; // r12
  void *v16; // rbx
  HANDLE ProcessHeap; // rax
  char *v18; // rcx
  const char *v19; // rsi
  char *v20; // rax
  const unsigned __int16 *v21; // rdx
  char *v22; // rbx
  wil::details *v23; // rcx
  rsize_t v24; // rax
  const void *v25; // rcx
  rsize_t v26; // r14

  *((_DWORD *)this + 1) = a3;
  v3 = (char **)((char *)this + 16);
  v4 = (char **)((char *)this + 32);
  *((_DWORD *)this + 2) = *((_DWORD *)a2 + 2);
  v5 = (char **)((char *)this + 56);
  *((_QWORD *)this + 2) = 0LL;
  *((_WORD *)this + 12) = *((_WORD *)a2 + 32);
  *((_BYTE *)this + 26) = *(_BYTE *)a2;
  *((_QWORD *)this + 4) = 0LL;
  *((_QWORD *)this + 5) = *((_QWORD *)a2 + 17);
  *((_QWORD *)this + 6) = *((_QWORD *)a2 + 18);
  *((_QWORD *)this + 7) = 0LL;
  wil::details::ResultStringSize(*((wil::details **)a2 + 3), (const unsigned __int16 *)a2);
  v9 = wil::details::ResultStringSize(*((wil::details **)a2 + 7), v8);
  v11 = wil::details::ResultStringSize(*((wil::details **)a2 + 16), v10);
  v13 = v12 + v11 + v9;
  if ( !*((_QWORD *)this + 8) || (v14 = (SIZE_T *)((char *)this + 72), *((_QWORD *)this + 9) < v13) )
  {
    v14 = (SIZE_T *)((char *)this + 72);
    v15 = wil::details::ProcessHeapAlloc(8u, v13);
    if ( v15 )
    {
      v16 = (void *)*((_QWORD *)this + 8);
      ProcessHeap = GetProcessHeap();
      HeapFree(ProcessHeap, 0, v16);
      *((_QWORD *)this + 8) = v15;
      v4 = (char **)((char *)this + 32);
      *v14 = v13;
    }
  }
  v18 = (char *)*((_QWORD *)this + 8);
  if ( v18 )
  {
    v19 = &v18[*v14];
    v20 = wil::details::WriteResultString<char const *>(v18, v19, *((wil::details **)a2 + 7), v3);
    v22 = wil::details::WriteResultString<char const *>(v20, v19, *((wil::details **)a2 + 16), v4);
    if ( v22 != v19
      && (v23 = (wil::details *)*((_QWORD *)a2 + 3)) != 0LL
      && *(_WORD *)v23
      && (v24 = wil::details::ResultStringSize(v23, v21), v26 = v24, v19 - v22 >= v24) )
    {
      memcpy_s(v22, v19 - v22, v25, v24);
      if ( v5 )
      {
        *v5 = v22;
      }
      v22 += v26;
    }
    else if ( v5 )
    {
      *v5 = 0LL;
    }
    memset_0(v22, 0, v19 - v22);
  }
}
