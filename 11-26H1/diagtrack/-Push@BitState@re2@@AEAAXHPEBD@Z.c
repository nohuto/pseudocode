/*
 * XREFs of ?Push@BitState@re2@@AEAAXHPEBD@Z @ 0x1802162A0
 * Callers:
 *     ?TrySearch@BitState@re2@@AEAA_NHPEBD@Z @ 0x180216A10 (-TrySearch@BitState@re2@@AEAA_NHPEBD@Z.c)
 * Callees:
 *     ??$?6U?$char_traits@D@std@@@std@@YAAEAV?$basic_ostream@DU?$char_traits@D@std@@@0@AEAV10@PEBD@Z @ 0x180113D48 (--$-6U-$char_traits@D@std@@@std@@YAAEAV-$basic_ostream@DU-$char_traits@D@std@@@0@AEAV10@PEBD@Z.c)
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@@std@@YAPEAX_K@Z @ 0x1801CEFC4 (--$_Allocate@$0BA@U_Default_allocate_traits@std@@@std@@YAPEAX_K@Z.c)
 *     ?_Throw_bad_array_new_length@std@@YAXXZ @ 0x1801CF1AC (-_Throw_bad_array_new_length@std@@YAXXZ.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x1801FE9B8 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??0LogMessage@@QEAA@PEBDH@Z @ 0x1802038B0 (--0LogMessage@@QEAA@PEBDH@Z.c)
 *     ??1LogMessage@@QEAA@XZ @ 0x180203B90 (--1LogMessage@@QEAA@XZ.c)
 *     memmove_0 @ 0x180228D99 (memmove_0.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall re2::BitState::Push(re2::BitState *this, int a2, const char *a3)
{
  int *v6; // rsi
  int v7; // r12d
  int v8; // r9d
  int v9; // r12d
  const struct std::nothrow_t *v10; // rdi
  void *v11; // rbx
  __int64 *v12; // r14
  void *v13; // rcx
  const struct std::nothrow_t *v14; // rdx
  LogMessage *v15; // rax
  unsigned int v16; // edi
  unsigned int v17; // ebx
  __int64 v18; // rax
  __int64 v19; // rax
  __int64 v20; // rax
  __int64 v21; // rax
  __int64 v22; // rax
  __int64 v23; // rdx
  __int64 v24; // r8
  __int64 v25; // rcx
  __int64 v26; // rax
  char v27; // [rsp+30h] [rbp-128h] BYREF
  _BYTE v28[240]; // [rsp+40h] [rbp-118h] BYREF

  v6 = (int *)((char *)this + 96);
  v7 = *((_DWORD *)this + 24);
  v8 = *((_DWORD *)this + 28);
  if ( v8 < v7 )
  {
    v12 = (__int64 *)((char *)this + 104);
    goto LABEL_19;
  }
  v9 = 2 * v7;
  if ( (unsigned __int64)v9 > 0xFFFFFFFFFFFFFFFLL )
    std::_Throw_bad_array_new_length();
  v10 = (const struct std::nothrow_t *)(16LL * v9);
  v11 = std::_Allocate<16,std::_Default_allocate_traits>((unsigned __int64)v10);
  v12 = (__int64 *)((char *)this + 104);
  memmove_0(v11, *((const void **)this + 13), 16LL * *((int *)this + 28));
  if ( v6 != (int *)&v27 )
  {
    v13 = (void *)*((_QWORD *)v6 + 1);
    *((_QWORD *)v6 + 1) = v11;
    if ( !v13 )
    {
LABEL_9:
      *v6 = v9;
      goto LABEL_15;
    }
    v14 = (const struct std::nothrow_t *)(16LL * *v6);
    if ( (unsigned __int64)v14 < 0x1000 )
    {
LABEL_8:
      operator delete(v13, v14);
      goto LABEL_9;
    }
    v14 = (const struct std::nothrow_t *)((char *)v14 + 39);
    if ( (unsigned __int64)v13 - *((_QWORD *)v13 - 1) - 8 <= 0x1F )
    {
      v13 = (void *)*((_QWORD *)v13 - 1);
      goto LABEL_8;
    }
LABEL_17:
    _invoke_watson(0LL, 0LL, 0LL, 0, 0LL);
  }
  if ( v11 )
  {
    if ( (unsigned __int64)v10 >= 0x1000 )
    {
      v10 = (const struct std::nothrow_t *)((char *)v10 + 39);
      if ( (unsigned __int64)v11 - *((_QWORD *)v11 - 1) - 8 > 0x1F )
        goto LABEL_17;
      v11 = (void *)*((_QWORD *)v11 - 1);
    }
    operator delete(v11, v10);
  }
LABEL_15:
  v8 = *((_DWORD *)this + 28);
  if ( v8 >= *v6 )
  {
    v15 = LogMessage::LogMessage(
            (LogMessage *)v28,
            "D:\\os\\obj\\amd64fre\\onecore\\base\\telemetry\\utc\\tools\\settingtool\\vcpkg\\objfre\\amd64\\vcpkg_buildt"
            "rees\\re2\\src\\2023-02-01-4de2684268.clean\\re2\\bitstate.cc",
            0x6Fu);
    v16 = *v6;
    v17 = *((_DWORD *)this + 28);
    v18 = std::operator<<<std::char_traits<char>>((__int64)v15 + 8, (__int64)"GrowStack() failed: ");
    v19 = std::operator<<<std::char_traits<char>>(v18, (__int64)"njob_ = ");
    v20 = std::ostream::operator<<(v19, v17);
    v21 = std::operator<<<std::char_traits<char>>(v20, (__int64)", ");
    v22 = std::operator<<<std::char_traits<char>>(v21, (__int64)"job_.size() = ");
    std::ostream::operator<<(v22, v16);
    LogMessage::~LogMessage((LogMessage *)v28);
    return;
  }
LABEL_19:
  if ( a2 >= 0
    && v8 > 0
    && (v23 = *v12 + 16LL * v8, a2 == *(_DWORD *)(v23 - 16))
    && (v24 = *(int *)(v23 - 12), a3 == (const char *)(*(_QWORD *)(v23 - 8) + v24 + 1))
    && (_DWORD)v24 != 0x7FFFFFFF )
  {
    *(_DWORD *)(v23 - 12) = v24 + 1;
  }
  else
  {
    *((_DWORD *)this + 28) = v8 + 1;
    v25 = 2LL * v8;
    v26 = *v12;
    *(_DWORD *)(v26 + 8 * v25) = a2;
    *(_DWORD *)(v26 + 8 * v25 + 4) = 0;
    *(_QWORD *)(v26 + 8 * v25 + 8) = a3;
  }
}
