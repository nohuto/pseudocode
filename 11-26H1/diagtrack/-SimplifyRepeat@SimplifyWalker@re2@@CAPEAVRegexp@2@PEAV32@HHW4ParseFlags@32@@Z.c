/*
 * XREFs of ?SimplifyRepeat@SimplifyWalker@re2@@CAPEAVRegexp@2@PEAV32@HHW4ParseFlags@32@@Z @ 0x180227E00
 * Callers:
 *     ?PostVisit@SimplifyWalker@re2@@UEAAPEAVRegexp@2@PEAV32@00PEAPEAV32@H@Z @ 0x1802275C0 (-PostVisit@SimplifyWalker@re2@@UEAAPEAVRegexp@2@PEAV32@00PEAPEAV32@H@Z.c)
 * Callees:
 *     ??$?6U?$char_traits@D@std@@@std@@YAAEAV?$basic_ostream@DU?$char_traits@D@std@@@0@AEAV10@PEBD@Z @ 0x180113D48 (--$-6U-$char_traits@D@std@@@std@@YAAEAV-$basic_ostream@DU-$char_traits@D@std@@@0@AEAV10@PEBD@Z.c)
 *     ??$_Insert_string@DU?$char_traits@D@std@@_K@std@@YAAEAV?$basic_ostream@DU?$char_traits@D@std@@@0@AEAV10@QEBD_K@Z @ 0x180114234 (--$_Insert_string@DU-$char_traits@D@std@@_K@std@@YAAEAV-$basic_ostream@DU-$char_traits@D@std@@@0.c)
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@@std@@YAPEAX_K@Z @ 0x1801CEFC4 (--$_Allocate@$0BA@U_Default_allocate_traits@std@@@std@@YAPEAX_K@Z.c)
 *     ?_Throw_bad_array_new_length@std@@YAXXZ @ 0x1801CF1AC (-_Throw_bad_array_new_length@std@@YAXXZ.c)
 *     __security_check_cookie @ 0x1801FE4B0 (__security_check_cookie.c)
 *     ??2@YAPEAX_K@Z @ 0x1801FE4D4 (--2@YAPEAX_K@Z.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x1801FE9B8 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??_U@YAPEAX_K@Z @ 0x180201848 (--_U@YAPEAX_K@Z.c)
 *     ??0LogMessage@@QEAA@PEBDH@Z @ 0x1802038B0 (--0LogMessage@@QEAA@PEBDH@Z.c)
 *     ??1?$unique_ptr@$$BY0A@PEBDUDeleter@?$PODArray@PEBD@re2@@@std@@QEAA@XZ @ 0x180203B20 (--1-$unique_ptr@$$BY0A@PEBDUDeleter@-$PODArray@PEBD@re2@@@std@@QEAA@XZ.c)
 *     ??1LogMessage@@QEAA@XZ @ 0x180203B90 (--1LogMessage@@QEAA@XZ.c)
 *     ??0Regexp@re2@@AEAA@W4RegexpOp@1@W4ParseFlags@01@@Z @ 0x180217040 (--0Regexp@re2@@AEAA@W4RegexpOp@1@W4ParseFlags@01@@Z.c)
 *     ?Concat@Regexp@re2@@SAPEAV12@PEAPEAV12@HW4ParseFlags@12@@Z @ 0x180217AA0 (-Concat@Regexp@re2@@SAPEAV12@PEAPEAV12@HW4ParseFlags@12@@Z.c)
 *     ?Incref@Regexp@re2@@QEAAPEAV12@XZ @ 0x180218C80 (-Incref@Regexp@re2@@QEAAPEAV12@XZ.c)
 *     ?Plus@Regexp@re2@@SAPEAV12@PEAV12@W4ParseFlags@12@@Z @ 0x180219B30 (-Plus@Regexp@re2@@SAPEAV12@PEAV12@W4ParseFlags@12@@Z.c)
 *     ?Quest@Regexp@re2@@SAPEAV12@PEAV12@W4ParseFlags@12@@Z @ 0x180219B90 (-Quest@Regexp@re2@@SAPEAV12@PEAV12@W4ParseFlags@12@@Z.c)
 *     ?Star@Regexp@re2@@SAPEAV12@PEAV12@W4ParseFlags@12@@Z @ 0x18021A310 (-Star@Regexp@re2@@SAPEAV12@PEAV12@W4ParseFlags@12@@Z.c)
 *     ?ToString@Regexp@re2@@QEAA?AV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@XZ @ 0x180226740 (-ToString@Regexp@re2@@QEAA-AV-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@XZ.c)
 *     ?Concat2@SimplifyWalker@re2@@CAPEAVRegexp@2@PEAV32@0W4ParseFlags@32@@Z @ 0x180226EE0 (-Concat2@SimplifyWalker@re2@@CAPEAVRegexp@2@PEAV32@0W4ParseFlags@32@@Z.c)
 */

// Hidden C++ exception states: #wind=6
struct re2::Regexp *__fastcall re2::SimplifyWalker::SimplifyRepeat(re2::Regexp *a1, int a2, int a3, unsigned int a4)
{
  int v5; // r13d
  __int64 v6; // rbp
  struct re2::Regexp *v8; // rax
  struct re2::Regexp *v10; // rax
  _QWORD *v11; // rdi
  __int64 v12; // r15
  __int64 v13; // rbx
  struct re2::Regexp *v14; // rax
  __int64 v15; // rbx
  void *v16; // rax
  __int64 v18; // rbx
  __int64 v19; // r15
  _QWORD *v20; // r12
  __int64 v21; // rdi
  struct re2::Regexp *v22; // rax
  __int64 v23; // r12
  void *v24; // rax
  __int64 v25; // rdi
  _QWORD *v26; // rax
  __int64 *v27; // rdi
  LogMessage *v28; // rax
  __int64 v29; // rax
  __int64 v30; // rdx
  __int64 v31; // rax
  __int64 v32; // rax
  __int64 v33; // rax
  __int64 v34; // rax
  const struct std::nothrow_t *v35; // rdx
  _BYTE *v36; // rcx
  void *v37; // rax
  __int64 v39; // [rsp+38h] [rbp-170h]
  struct re2::Regexp *v40; // [rsp+40h] [rbp-168h]
  _BYTE v41[240]; // [rsp+48h] [rbp-160h] BYREF
  void *v42; // [rsp+138h] [rbp-70h] BYREF
  _QWORD *v43; // [rsp+140h] [rbp-68h]
  unsigned __int64 v44; // [rsp+150h] [rbp-58h]

  v5 = a3;
  v6 = a2;
  if ( a3 == -1 )
  {
    if ( !a2 )
    {
      v8 = re2::Regexp::Incref(a1);
      return (struct re2::Regexp *)re2::Regexp::Star((__int64)v8, a4);
    }
    if ( a2 == 1 )
    {
      v10 = re2::Regexp::Incref(a1);
      return (struct re2::Regexp *)re2::Regexp::Plus((__int64)v10, a4);
    }
    if ( (unsigned __int64)a2 <= 0x1FFFFFFFFFFFFFFFLL )
    {
      v11 = std::_Allocate<16,std::_Default_allocate_traits>(8LL * a2);
      LODWORD(v42) = v6;
      v43 = v11;
      v12 = v6 - 1;
      if ( v6 - 1 > 0 )
      {
        v13 = 0LL;
        do
          v11[v13++] = re2::Regexp::Incref(a1);
        while ( v13 < v12 );
      }
      v14 = re2::Regexp::Incref(a1);
      v11[v12] = re2::Regexp::Plus((__int64)v14, a4);
      v15 = re2::Regexp::Concat((__int64)v11, v6, a4);
      std::unique_ptr<char const * [0],re2::PODArray<char const *>::Deleter>::~unique_ptr<char const * [0],re2::PODArray<char const *>::Deleter>((int *)&v42);
      return (struct re2::Regexp *)v15;
    }
LABEL_49:
    std::_Throw_bad_array_new_length();
  }
  if ( a2 )
  {
    if ( a2 == 1 && a3 == 1 )
      return re2::Regexp::Incref(a1);
  }
  else if ( !a3 )
  {
    v16 = operator new(0x28uLL);
    if ( v16 )
      return (struct re2::Regexp *)re2::Regexp::Regexp((__int64)v16, 2, a4);
    else
      return 0LL;
  }
  v18 = 0LL;
  v19 = 0LL;
  if ( a2 > 0 )
  {
    if ( (unsigned __int64)a2 > 0x1FFFFFFFFFFFFFFFLL )
      goto LABEL_49;
    v20 = std::_Allocate<16,std::_Default_allocate_traits>(8LL * a2);
    LODWORD(v42) = v6;
    v43 = v20;
    if ( (_DWORD)v6 )
    {
      v21 = 0LL;
      do
        v20[v21++] = re2::Regexp::Incref(a1);
      while ( v21 < v6 );
    }
    v19 = re2::Regexp::Concat((__int64)v20, v6, a4);
    std::unique_ptr<char const * [0],re2::PODArray<char const *>::Deleter>::~unique_ptr<char const * [0],re2::PODArray<char const *>::Deleter>((int *)&v42);
  }
  if ( v5 > (int)v6 )
  {
    v22 = re2::Regexp::Incref(a1);
    v23 = re2::Regexp::Quest((__int64)v22, a4);
    if ( (int)v6 + 1 < v5 )
    {
      v39 = (unsigned int)(v5 - (v6 + 1));
      do
      {
        v40 = re2::Regexp::Incref(a1);
        v24 = operator new(0x28uLL);
        v42 = v24;
        if ( v24 )
          v25 = re2::Regexp::Regexp((__int64)v24, 5, a4);
        else
          v25 = 0LL;
        v26 = operator new[](0x10uLL);
        *(_QWORD *)(v25 + 8) = v26;
        *(_WORD *)(v25 + 6) = 2;
        *v26 = v40;
        v26[1] = v23;
        v23 = re2::Regexp::Quest(v25, a4);
        --v39;
      }
      while ( v39 );
      v5 = a3;
    }
    if ( v19 )
      v19 = re2::SimplifyWalker::Concat2(v19, v23, a4);
    else
      v19 = v23;
  }
  if ( v19 )
    return (struct re2::Regexp *)v19;
  v27 = re2::Regexp::ToString((__int64)a1, &v42);
  v28 = LogMessage::LogMessage(
          (LogMessage *)v41,
          "D:\\os\\obj\\amd64fre\\onecore\\base\\telemetry\\utc\\tools\\settingtool\\vcpkg\\objfre\\amd64\\vcpkg_buildtre"
          "es\\re2\\src\\2023-02-01-4de2684268.clean\\re2\\simplify.cc",
          0x284u);
  v29 = std::operator<<<std::char_traits<char>>((__int64)v28 + 8, (__int64)"Malformed repeat ");
  v30 = (__int64)v27;
  if ( (unsigned __int64)v27[3] > 0xF )
    v30 = *v27;
  v31 = std::_Insert_string<char,std::char_traits<char>,unsigned __int64>(v29, v30, v27[2]);
  v32 = std::operator<<<std::char_traits<char>>(v31, (__int64)" ");
  v33 = std::ostream::operator<<(v32, (unsigned int)v6);
  v34 = std::operator<<<std::char_traits<char>>(v33, (__int64)" ");
  std::ostream::operator<<(v34, (unsigned int)v5);
  LogMessage::~LogMessage((LogMessage *)v41);
  if ( v44 > 0xF )
  {
    v35 = (const struct std::nothrow_t *)(v44 + 1);
    v36 = v42;
    if ( v44 + 1 >= 0x1000 )
    {
      v35 = (const struct std::nothrow_t *)(v44 + 40);
      v36 = (_BYTE *)*((_QWORD *)v42 - 1);
      if ( (unsigned __int64)((_BYTE *)v42 - v36 - 8) > 0x1F )
        _invoke_watson(0LL, 0LL, 0LL, 0, 0LL);
    }
    operator delete(v36, v35);
  }
  v37 = operator new(0x28uLL);
  v42 = v37;
  if ( v37 )
    return (struct re2::Regexp *)re2::Regexp::Regexp((__int64)v37, 1, a4);
  return (struct re2::Regexp *)v18;
}
