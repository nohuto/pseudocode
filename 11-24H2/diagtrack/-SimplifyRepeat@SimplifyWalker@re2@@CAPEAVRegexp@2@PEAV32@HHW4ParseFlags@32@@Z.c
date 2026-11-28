/*
 * XREFs of ?SimplifyRepeat@SimplifyWalker@re2@@CAPEAVRegexp@2@PEAV32@HHW4ParseFlags@32@@Z @ 0x1801C4E50
 * Callers:
 *     ?PostVisit@SimplifyWalker@re2@@UEAAPEAVRegexp@2@PEAV32@00PEAPEAV32@H@Z @ 0x1801C4500 (-PostVisit@SimplifyWalker@re2@@UEAAPEAVRegexp@2@PEAV32@00PEAPEAV32@H@Z.c)
 * Callees:
 *     ??$_Insert_string@DU?$char_traits@D@std@@_K@std@@YAAEAV?$basic_ostream@DU?$char_traits@D@std@@@0@AEAV10@QEBD_K@Z @ 0x180036998 (--$_Insert_string@DU-$char_traits@D@std@@_K@std@@YAAEAV-$basic_ostream@DU-$char_traits@D@std@@@0.c)
 *     ??$?6U?$char_traits@D@std@@@std@@YAAEAV?$basic_ostream@DU?$char_traits@D@std@@@0@AEAV10@PEBD@Z @ 0x180036C24 (--$-6U-$char_traits@D@std@@@std@@YAAEAV-$basic_ostream@DU-$char_traits@D@std@@@0@AEAV10@PEBD@Z.c)
 *     ??1?$basic_stringbuf@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@UEAA@XZ @ 0x180037304 (--1-$basic_stringbuf@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@UEAA@XZ.c)
 *     __security_check_cookie @ 0x18019A1C0 (__security_check_cookie.c)
 *     ??2@YAPEAX_K@Z @ 0x18019A1E4 (--2@YAPEAX_K@Z.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x18019A6D0 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??_U@YAPEAX_K@Z @ 0x18019D79C (--_U@YAPEAX_K@Z.c)
 *     ??0?$PODArray@PEAVRegexp@re2@@@re2@@QEAA@H@Z @ 0x18019FA60 (--0-$PODArray@PEAVRegexp@re2@@@re2@@QEAA@H@Z.c)
 *     ??0LogMessage@@QEAA@PEBDH@Z @ 0x18019FAF0 (--0LogMessage@@QEAA@PEBDH@Z.c)
 *     ?Flush@LogMessage@@QEAAXXZ @ 0x1801A0750 (-Flush@LogMessage@@QEAAXXZ.c)
 *     ??0Regexp@re2@@AEAA@W4RegexpOp@1@W4ParseFlags@01@@Z @ 0x1801B3730 (--0Regexp@re2@@AEAA@W4RegexpOp@1@W4ParseFlags@01@@Z.c)
 *     ?Concat@Regexp@re2@@SAPEAV12@PEAPEAV12@HW4ParseFlags@12@@Z @ 0x1801B41C0 (-Concat@Regexp@re2@@SAPEAV12@PEAPEAV12@HW4ParseFlags@12@@Z.c)
 *     ?Incref@Regexp@re2@@QEAAPEAV12@XZ @ 0x1801B4EF0 (-Incref@Regexp@re2@@QEAAPEAV12@XZ.c)
 *     ?Plus@Regexp@re2@@SAPEAV12@PEAV12@W4ParseFlags@12@@Z @ 0x1801B5AE0 (-Plus@Regexp@re2@@SAPEAV12@PEAV12@W4ParseFlags@12@@Z.c)
 *     ?Quest@Regexp@re2@@SAPEAV12@PEAV12@W4ParseFlags@12@@Z @ 0x1801B5B40 (-Quest@Regexp@re2@@SAPEAV12@PEAV12@W4ParseFlags@12@@Z.c)
 *     ?Star@Regexp@re2@@SAPEAV12@PEAV12@W4ParseFlags@12@@Z @ 0x1801B6300 (-Star@Regexp@re2@@SAPEAV12@PEAV12@W4ParseFlags@12@@Z.c)
 *     ?ToString@Regexp@re2@@QEAA?AV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@XZ @ 0x1801C34B0 (-ToString@Regexp@re2@@QEAA-AV-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@XZ.c)
 *     ?Concat2@SimplifyWalker@re2@@CAPEAVRegexp@2@PEAV32@0W4ParseFlags@32@@Z @ 0x1801C3D60 (-Concat2@SimplifyWalker@re2@@CAPEAVRegexp@2@PEAV32@0W4ParseFlags@32@@Z.c)
 */

// Hidden C++ exception states: #wind=7
struct re2::Regexp *__fastcall re2::SimplifyWalker::SimplifyRepeat(re2::Regexp *a1, int a2, int a3, unsigned int a4)
{
  int v5; // r13d
  __int64 v6; // rbp
  struct re2::Regexp *v8; // rax
  struct re2::Regexp *v10; // rax
  __int64 v11; // r14
  char *v12; // rdi
  __int64 v13; // rbx
  struct re2::Regexp *v14; // rax
  __int64 v15; // rcx
  __int64 v16; // rbx
  const struct std::nothrow_t *v17; // rdx
  char *v18; // rax
  void *v19; // rax
  __int64 v21; // rbx
  __int64 v22; // r12
  char *v23; // r14
  __int64 v24; // rdi
  char *v25; // rax
  struct re2::Regexp *v26; // rax
  __int64 v27; // r14
  void *v28; // rax
  __int64 v29; // rdi
  _QWORD *v30; // rax
  __int64 *v31; // rdi
  LogMessage *v32; // rax
  __int64 v33; // rax
  __int64 v34; // rdx
  __int64 v35; // rax
  __int64 v36; // rax
  __int64 v37; // rax
  __int64 v38; // rax
  const struct std::nothrow_t *v39; // rdx
  _BYTE *v40; // rcx
  void *v41; // rax
  __int64 v43; // [rsp+28h] [rbp-170h]
  struct re2::Regexp *v44; // [rsp+30h] [rbp-168h]
  _BYTE v45[8]; // [rsp+38h] [rbp-160h] BYREF
  __int64 v46; // [rsp+40h] [rbp-158h]
  __int64 v47; // [rsp+48h] [rbp-150h] BYREF
  char v48[120]; // [rsp+50h] [rbp-148h] BYREF
  char v49[96]; // [rsp+C8h] [rbp-D0h] BYREF
  void *v50; // [rsp+128h] [rbp-70h] BYREF
  void *v51; // [rsp+130h] [rbp-68h]
  unsigned __int64 v52; // [rsp+140h] [rbp-58h]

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
    re2::PODArray<re2::Regexp *>::PODArray<re2::Regexp *>((__int64)&v50, a2);
    v11 = v6 - 1;
    v12 = (char *)v51;
    if ( v6 - 1 > 0 )
    {
      v13 = 0LL;
      do
        *(_QWORD *)&v12[8 * v13++] = re2::Regexp::Incref(a1);
      while ( v13 < v11 );
    }
    v14 = re2::Regexp::Incref(a1);
    *(_QWORD *)&v12[8 * v11] = re2::Regexp::Plus((__int64)v14, a4);
    v16 = re2::Regexp::Concat((__int64)v12, v6, a4);
    if ( !v12 )
      return (struct re2::Regexp *)v16;
    v17 = (const struct std::nothrow_t *)(8LL * (int)v50);
    v18 = v12;
    if ( (unsigned __int64)v17 < 0x1000
      || (v17 = (const struct std::nothrow_t *)((char *)v17 + 39),
          v12 = (char *)*((_QWORD *)v12 - 1),
          (unsigned __int64)(v18 - v12 - 8) <= 0x1F) )
    {
      operator delete(v12, v17);
      return (struct re2::Regexp *)v16;
    }
LABEL_30:
    _o__invalid_parameter_noinfo_noreturn(v15, v17);
    __debugbreak();
  }
  if ( a2 )
  {
    if ( a2 == 1 && a3 == 1 )
      return re2::Regexp::Incref(a1);
  }
  else if ( !a3 )
  {
    v19 = operator new(0x28uLL);
    if ( v19 )
      return (struct re2::Regexp *)re2::Regexp::Regexp((__int64)v19, 2, a4);
    else
      return 0LL;
  }
  v21 = 0LL;
  v22 = 0LL;
  if ( a2 > 0 )
  {
    re2::PODArray<re2::Regexp *>::PODArray<re2::Regexp *>((__int64)&v50, a2);
    v23 = (char *)v51;
    if ( (_DWORD)v6 )
    {
      v24 = 0LL;
      do
        *(_QWORD *)&v23[8 * v24++] = re2::Regexp::Incref(a1);
      while ( v24 < v6 );
    }
    v22 = re2::Regexp::Concat((__int64)v23, v6, a4);
    if ( v23 )
    {
      v15 = (int)v50;
      v17 = (const struct std::nothrow_t *)(8LL * (int)v50);
      v25 = v23;
      if ( (unsigned __int64)v17 >= 0x1000 )
      {
        v17 = (const struct std::nothrow_t *)((char *)v17 + 39);
        v23 = (char *)*((_QWORD *)v23 - 1);
        if ( (unsigned __int64)(v25 - v23 - 8) > 0x1F )
          goto LABEL_30;
      }
      operator delete(v23, v17);
    }
  }
  if ( v5 > (int)v6 )
  {
    v26 = re2::Regexp::Incref(a1);
    v27 = re2::Regexp::Quest((__int64)v26, a4);
    if ( (int)v6 + 1 < v5 )
    {
      v43 = (unsigned int)(v5 - (v6 + 1));
      do
      {
        v44 = re2::Regexp::Incref(a1);
        v28 = operator new(0x28uLL);
        v50 = v28;
        if ( v28 )
          v29 = re2::Regexp::Regexp((__int64)v28, 5, a4);
        else
          v29 = 0LL;
        v30 = operator new[](0x10uLL);
        *(_QWORD *)(v29 + 8) = v30;
        *(_WORD *)(v29 + 6) = 2;
        *v30 = v44;
        v30[1] = v27;
        v27 = re2::Regexp::Quest(v29, a4);
        --v43;
      }
      while ( v43 );
      v5 = a3;
    }
    if ( v22 )
      v22 = re2::SimplifyWalker::Concat2(v22, v27, a4);
    else
      v22 = v27;
  }
  if ( v22 )
    return (struct re2::Regexp *)v22;
  v31 = re2::Regexp::ToString((__int64)a1, &v50);
  v32 = LogMessage::LogMessage(
          (LogMessage *)v45,
          "D:\\os\\obj\\amd64fre\\onecore\\base\\telemetry\\utc\\tools\\settingtool\\vcpkg\\objfre\\amd64\\vcpkg_buildtre"
          "es\\re2\\src\\2023-02-01-4de2684268.clean\\re2\\simplify.cc",
          0x284u);
  v33 = std::operator<<<std::char_traits<char>>((__int64)v32 + 8, (__int64)"Malformed repeat ");
  v34 = (__int64)v31;
  if ( (unsigned __int64)v31[3] > 0xF )
    v34 = *v31;
  v35 = std::_Insert_string<char,std::char_traits<char>,unsigned __int64>(v33, v34, v31[2]);
  v36 = std::operator<<<std::char_traits<char>>(v35, (__int64)" ");
  v37 = std::ostream::operator<<(v36, (unsigned int)v6);
  v38 = std::operator<<<std::char_traits<char>>(v37, (__int64)" ");
  std::ostream::operator<<(v38, (unsigned int)v5);
  if ( !v45[0] )
    LogMessage::Flush((LogMessage *)v45);
  *(__int64 *)((char *)&v46 + *(int *)(v46 + 4)) = (__int64)&std::ostringstream::`vftable';
  *(_DWORD *)&v45[*(int *)(v46 + 4) + 4] = *(_DWORD *)(v46 + 4) - 136;
  std::stringbuf::~stringbuf(&v47);
  std::ostream::~ostream<char,std::char_traits<char>>(v48);
  std::ios::~ios<char,std::char_traits<char>>(v49);
  if ( v52 > 0xF )
  {
    v39 = (const struct std::nothrow_t *)(v52 + 1);
    v40 = v50;
    if ( v52 + 1 >= 0x1000 )
    {
      v39 = (const struct std::nothrow_t *)(v52 + 40);
      v40 = (_BYTE *)*((_QWORD *)v50 - 1);
      if ( (unsigned __int64)((_BYTE *)v50 - v40 - 8) > 0x1F )
      {
        _o__invalid_parameter_noinfo_noreturn(v40, v39);
        __debugbreak();
      }
    }
    operator delete(v40, v39);
  }
  v41 = operator new(0x28uLL);
  v50 = v41;
  if ( v41 )
    return (struct re2::Regexp *)re2::Regexp::Regexp((__int64)v41, 1, a4);
  return (struct re2::Regexp *)v21;
}
