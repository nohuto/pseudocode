/*
 * XREFs of ?Push@BitState@re2@@AEAAXHPEBD@Z @ 0x1801B23C0
 * Callers:
 *     ?TrySearch@BitState@re2@@AEAA_NHPEBD@Z @ 0x1801B2C90 (-TrySearch@BitState@re2@@AEAA_NHPEBD@Z.c)
 * Callees:
 *     ??$?6U?$char_traits@D@std@@@std@@YAAEAV?$basic_ostream@DU?$char_traits@D@std@@@0@AEAV10@PEBD@Z @ 0x180036C24 (--$-6U-$char_traits@D@std@@@std@@YAAEAV-$basic_ostream@DU-$char_traits@D@std@@@0@AEAV10@PEBD@Z.c)
 *     ??1?$basic_stringbuf@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@UEAA@XZ @ 0x180037304 (--1-$basic_stringbuf@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@UEAA@XZ.c)
 *     ?_Throw_bad_array_new_length@std@@YAXXZ @ 0x180198FD8 (-_Throw_bad_array_new_length@std@@YAXXZ.c)
 *     ??2@YAPEAX_K@Z @ 0x18019A1E4 (--2@YAPEAX_K@Z.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x18019A6D0 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??0LogMessage@@QEAA@PEBDH@Z @ 0x18019FAF0 (--0LogMessage@@QEAA@PEBDH@Z.c)
 *     ?Flush@LogMessage@@QEAAXXZ @ 0x1801A0750 (-Flush@LogMessage@@QEAAXXZ.c)
 *     memmove_0 @ 0x1801C5EE5 (memmove_0.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall re2::BitState::Push(re2::BitState *this, int a2, const char *a3)
{
  int *v6; // r14
  int v7; // r9d
  int v8; // eax
  int v9; // r15d
  const struct std::nothrow_t *v10; // rsi
  void *v11; // rax
  const struct std::nothrow_t *v12; // rdx
  char *v13; // rcx
  _QWORD *v14; // rbx
  _QWORD *v15; // rdi
  char *v16; // rcx
  char *v17; // r8
  LogMessage *v18; // rax
  __int64 v19; // rax
  __int64 v20; // rax
  __int64 v21; // rax
  __int64 v22; // rax
  __int64 v23; // rax
  __int64 v24; // rdx
  __int64 v25; // r10
  __int64 v26; // rax
  char v27; // [rsp+20h] [rbp-128h] BYREF
  _BYTE v28[8]; // [rsp+30h] [rbp-118h] BYREF
  __int64 v29; // [rsp+38h] [rbp-110h]
  __int64 v30; // [rsp+40h] [rbp-108h] BYREF
  char v31[120]; // [rsp+48h] [rbp-100h] BYREF
  char v32[96]; // [rsp+C0h] [rbp-88h] BYREF

  v6 = (int *)((char *)this + 96);
  v7 = *((_DWORD *)this + 28);
  v8 = *((_DWORD *)this + 24);
  if ( v7 < v8 )
  {
    v15 = (_QWORD *)((char *)this + 104);
    goto LABEL_28;
  }
  v9 = 2 * v8;
  if ( (unsigned __int64)(2 * v8) > 0xFFFFFFFFFFFFFFFLL )
    goto LABEL_35;
  v10 = (const struct std::nothrow_t *)(16LL * v9);
  if ( (unsigned __int64)v10 < 0x1000 )
  {
    if ( v10 )
      v14 = operator new((size_t)v10);
    else
      v14 = 0LL;
    goto LABEL_10;
  }
  if ( (const struct std::nothrow_t *)((char *)v10 + 39) < v10 )
LABEL_35:
    std::_Throw_bad_array_new_length();
  v11 = operator new((size_t)v10 + 39);
  if ( !v11 )
    goto LABEL_26;
  v14 = (_QWORD *)(((unsigned __int64)v11 + 39) & 0xFFFFFFFFFFFFFFE0uLL);
  *(v14 - 1) = v11;
LABEL_10:
  v15 = (_QWORD *)((char *)this + 104);
  memmove_0(v14, *((const void **)this + 13), 16LL * *((int *)this + 28));
  if ( v6 != (int *)&v27 )
  {
    v16 = (char *)*((_QWORD *)v6 + 1);
    *((_QWORD *)v6 + 1) = v14;
    if ( !v16 )
    {
LABEL_16:
      *v6 = v9;
      v15 = (_QWORD *)((char *)this + 104);
      goto LABEL_22;
    }
    v12 = (const struct std::nothrow_t *)(16LL * *v6);
    if ( (unsigned __int64)v12 < 0x1000 )
    {
LABEL_15:
      operator delete(v16, v12);
      goto LABEL_16;
    }
    v12 = (const struct std::nothrow_t *)((char *)v12 + 39);
    v17 = (char *)*((_QWORD *)v16 - 1);
    v13 = (char *)(v16 - v17);
    if ( (unsigned __int64)(v13 - 8) <= 0x1F )
    {
      v16 = v17;
      goto LABEL_15;
    }
LABEL_26:
    _o__invalid_parameter_noinfo_noreturn(v13, v12);
    __debugbreak();
  }
  if ( v14 )
  {
    if ( (unsigned __int64)v10 >= 0x1000 )
    {
      v10 = (const struct std::nothrow_t *)((char *)v10 + 39);
      v13 = (char *)*(v14 - 1);
      if ( (unsigned __int64)((char *)v14 - v13 - 8) > 0x1F )
        goto LABEL_26;
      v14 = (_QWORD *)*(v14 - 1);
      v15 = (_QWORD *)((char *)this + 104);
    }
    operator delete(v14, v10);
  }
LABEL_22:
  v7 = *((_DWORD *)this + 28);
  if ( v7 >= *v6 )
  {
    v18 = LogMessage::LogMessage(
            (LogMessage *)v28,
            "D:\\os\\obj\\amd64fre\\onecore\\base\\telemetry\\utc\\tools\\settingtool\\vcpkg\\objfre\\amd64\\vcpkg_buildt"
            "rees\\re2\\src\\2023-02-01-4de2684268.clean\\re2\\bitstate.cc",
            0x6Fu);
    v19 = std::operator<<<std::char_traits<char>>((__int64)v18 + 8, (__int64)"GrowStack() failed: ");
    v20 = std::operator<<<std::char_traits<char>>(v19, (__int64)"njob_ = ");
    v21 = std::ostream::operator<<(v20, *((unsigned int *)this + 28));
    v22 = std::operator<<<std::char_traits<char>>(v21, (__int64)", ");
    v23 = std::operator<<<std::char_traits<char>>(v22, (__int64)"job_.size() = ");
    std::ostream::operator<<(v23, *((unsigned int *)this + 24));
    if ( !v28[0] )
      LogMessage::Flush((LogMessage *)v28);
    *(__int64 *)((char *)&v29 + *(int *)(v29 + 4)) = (__int64)&std::ostringstream::`vftable';
    *(_DWORD *)&v28[*(int *)(v29 + 4) + 4] = *(_DWORD *)(v29 + 4) - 136;
    std::stringbuf::~stringbuf(&v30);
    std::ostream::~ostream<char,std::char_traits<char>>(v31);
    std::ios::~ios<char,std::char_traits<char>>(v32);
    return;
  }
LABEL_28:
  if ( a2 >= 0
    && v7 > 0
    && (v24 = *((_QWORD *)this + 13) + 16LL * v7, v15 = (_QWORD *)((char *)this + 104), a2 == *(_DWORD *)(v24 - 16))
    && (v25 = *(int *)(v24 - 12),
        v15 = (_QWORD *)((char *)this + 104),
        a3 == (const char *)(*(_QWORD *)(v24 - 8) + v25 + 1))
    && (v15 = (_QWORD *)((char *)this + 104), (_DWORD)v25 != 0x7FFFFFFF) )
  {
    *(_DWORD *)(v24 - 12) = v25 + 1;
  }
  else
  {
    *((_DWORD *)this + 28) = v7 + 1;
    v26 = *v15 + 16LL * v7;
    *(_DWORD *)v26 = a2;
    *(_DWORD *)(v26 + 4) = 0;
    *(_QWORD *)(v26 + 8) = a3;
  }
}
