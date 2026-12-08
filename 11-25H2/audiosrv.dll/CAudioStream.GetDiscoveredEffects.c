/*
 * XREFs of ?GetDiscoveredEffects@CAudioStream@@AEAAJAEAV?$vector@U_GUID@@V?$allocator@U_GUID@@@std@@@std@@@Z
 * Callers:
 *     ?GetAudioEffects@CAudioStream@@AEAAJPEAPEAUAudioEffectInternal@@PEAI@Z
 * Callees:
 *     ??$_Emplace_back_with_unused_capacity@AEBU_GUID@@@?$vector@U_GUID@@V?$allocator@U_GUID@@@std@@@std@@AEAAAEAU_GUID@@AEBU2@@Z
 *     ??$_Emplace_reallocate@AEBU_GUID@@@?$vector@U_GUID@@V?$allocator@U_GUID@@@std@@@std@@AEAAPEAU_GUID@@QEAU2@AEBU2@@Z
 *     ??1?$unique_ptr@$$BY0A@U_GUID@@U?$default_delete@$$BY0A@U_GUID@@@std@@@std@@QEAA@XZ
 *     ??3@YAXPEAX@Z
 *     ??_U@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?Return_NtStatus@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CAudioStream::GetDiscoveredEffects(__int64 a1, __int64 a2)
{
  unsigned int v4; // edi
  SIZE_T v5; // rax
  void *v6; // rax
  void *Buffer; // rbx
  int v8; // r15d
  const WNF_STATE_NAME *v9; // rax
  NTSTATUS v10; // eax
  int v11; // eax
  unsigned int v12; // esi
  const char *v13; // r9
  __int64 result; // rax
  unsigned __int64 v15; // r14
  char *v16; // rdx
  ULONG BufferLength; // [rsp+30h] [rbp-38h] BYREF
  ULONG ChangeStamp; // [rsp+34h] [rbp-34h] BYREF
  void *v19; // [rsp+38h] [rbp-30h] BYREF
  _BYTE v20[8]; // [rsp+40h] [rbp-28h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+0h]

  v4 = 0;
  if ( !*(_QWORD *)(a1 + 384) )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      1882LL,
      (__int64)"avcore\\audiocore\\server\\audiosrv\\dll\\audiostream.cpp",
      (const char *)0x80004005LL);
    return 2147500037LL;
  }
  v5 = 16LL * *(unsigned int *)(a1 + 344);
  if ( !is_mul_ok(*(unsigned int *)(a1 + 344), 0x10uLL) )
  {
    v5 = -1LL;
  }
  v6 = operator new[](v5, (const struct std::nothrow_t *)&std::nothrow);
  try
  {
    Buffer = v6;
    v19 = v6;
    v8 = *(_DWORD *)(a1 + 344);
    v9 = (const WNF_STATE_NAME *)(*(__int64 (__fastcall **)(_QWORD, _BYTE *))(**(_QWORD **)(a1 + 376) + 40LL))(
                                   *(_QWORD *)(a1 + 376),
                                   v20);
    ChangeStamp = 0;
    BufferLength = 16 * v8;
    v10 = NtQueryWnfStateData(v9, 0LL, 0LL, &ChangeStamp, Buffer, &BufferLength);
    if ( v10 < 0 )
    {
      v11 = wil::details::in1diag3::Return_NtStatus(
              retaddr,
              (void *)0x2EF,
              (__int64)"onecore\\internal\\sdk\\inc\\wil\\resource.h",
              (const char *)(unsigned int)v10);
      v12 = v11;
      if ( v11 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          1887LL,
          (__int64)"avcore\\audiocore\\server\\audiosrv\\dll\\audiostream.cpp",
          (const char *)(unsigned int)v11);
        if ( Buffer )
        {
          operator delete(Buffer);
        }
        return v12;
      }
      goto LABEL_11;
    }
    if ( !ChangeStamp )
    {
LABEL_11:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        1888LL,
        (__int64)"avcore\\audiocore\\server\\audiosrv\\dll\\audiostream.cpp",
        (const char *)0x80004005LL);
      std::unique_ptr<_GUID [0]>::~unique_ptr<_GUID [0]>(&v19);
      return 2147500037LL;
    }
    v15 = (unsigned __int64)BufferLength >> 4;
    while ( v4 < (unsigned int)v15 )
    {
      v16 = *(char **)(a2 + 8);
      if ( v16 == *(char **)(a2 + 16) )
      {
        std::vector<_GUID>::_Emplace_reallocate<_GUID const &>(a2, v16, (_OWORD *)Buffer + v4);
      }
      else
      {
        std::vector<_GUID>::_Emplace_back_with_unused_capacity<_GUID const &>(a2, (_OWORD *)Buffer + v4);
      }
      ++v4;
    }
    std::unique_ptr<_GUID [0]>::~unique_ptr<_GUID [0]>(&v19);
    result = 0LL;
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x76A,
                           (unsigned int)"avcore\\audiocore\\server\\audiosrv\\dll\\audiostream.cpp",
                           v13);
  }
  return result;
}
