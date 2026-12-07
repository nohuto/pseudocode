/*
 * XREFs of ?trim_hresult_message@impl@winrt@@YA?AUhstring@2@QEB_WI@Z
 * Callers:
 *     ??0hresult_error@winrt@@QEAA@Uhresult@1@Utake_ownership_from_abi_t@1@AEBUslim_source_location@impl@1@@Z
 * Callees:
 *     ??0bad_alloc@std@@QEAA@XZ
 *     ??0invalid_argument@std@@QEAA@PEBD@Z
 *     _CxxThrowException_0
 *     memcpy_s
 *     WINRT_IMPL_GetProcessHeap
 *     WINRT_IMPL_HeapAlloc
 */

_QWORD *__fastcall winrt::impl::trim_hresult_message(_QWORD *a1, char *a2, unsigned int a3)
{
  __int64 v3; // rbx
  char *v6; // rdi
  const char *v7; // rdx
  char *v8; // rdi
  HANDLE ProcessHeap; // rax
  char *v11; // rax
  _BYTE v12[24]; // [rsp+20h] [rbp-48h] BYREF
  _BYTE pExceptionObject[24]; // [rsp+38h] [rbp-30h] BYREF

  v3 = a3;
  v6 = &a2[2 * a3 - 2];
  if ( a3 )
  {
    while ( (unsigned int)_o_iswspace(*(unsigned __int16 *)v6) )
    {
      v6 -= 2;
      v3 = (unsigned int)(v3 - 1);
      if ( !(_DWORD)v3 )
      {
        goto LABEL_4;
      }
    }
    if ( (unsigned __int64)(2 * v3 + 32) > 0xFFFFFFFF )
    {
      std::invalid_argument::invalid_argument((std::invalid_argument *)v12, v7);
      throw (std::invalid_argument *)v12;
    }
    ProcessHeap = WINRT_IMPL_GetProcessHeap();
    v11 = (char *)WINRT_IMPL_HeapAlloc(ProcessHeap, 0, 2 * v3 + 32);
    v8 = v11;
    if ( !v11 )
    {
      std::bad_alloc::bad_alloc((std::bad_alloc *)pExceptionObject);
      throw (std::bad_alloc *)pExceptionObject;
    }
    *(_DWORD *)v11 = 0;
    *((_DWORD *)v11 + 1) = v3;
    *((_QWORD *)v11 + 2) = v11 + 28;
    _InterlockedExchange((volatile __int32 *)v11 + 6, 1);
    *(_WORD *)&v11[2 * v3 + 28] = 0;
    memcpy_s(v11 + 28, 2 * v3, a2, 2 * v3);
  }
  else
  {
LABEL_4:
    v8 = 0LL;
  }
  *a1 = v8;
  return a1;
}
