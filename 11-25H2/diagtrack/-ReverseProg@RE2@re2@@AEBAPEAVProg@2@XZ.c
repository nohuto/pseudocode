/*
 * XREFs of ?ReverseProg@RE2@re2@@AEBAPEAVProg@2@XZ @ 0x1801A2310
 * Callers:
 *     ?Match@RE2@re2@@QEBA_NAEBVStringPiece@2@_K1W4Anchor@12@PEAV32@H@Z @ 0x1801A1600 (-Match@RE2@re2@@QEBA_NAEBVStringPiece@2@_K1W4Anchor@12@PEAV32@H@Z.c)
 * Callees:
 *     _lambda_41830145cc1322012d0c291dbf2ad3a6_::operator() @ 0x18019FFD0 (_lambda_41830145cc1322012d0c291dbf2ad3a6_--operator().c)
 *     __std_init_once_link_alternate_names_and_abort @ 0x1801C5C48 (__std_init_once_link_alternate_names_and_abort.c)
 */

// Hidden C++ exception states: #wind=1
struct re2::Prog *__fastcall re2::RE2::ReverseProg(_RTL_RUN_ONCE *this)
{
  _RTL_RUN_ONCE *v2; // rdi
  __int64 v3; // rdx
  __int64 v4; // rcx
  char v6; // [rsp+40h] [rbp+8h] BYREF
  BOOL fPending; // [rsp+48h] [rbp+10h] BYREF

  v2 = this + 18;
  if ( !__std_init_once_begin_initialize(this + 18, 0, &fPending, 0LL) )
    abort();
  if ( fPending )
  {
    lambda_41830145cc1322012d0c291dbf2ad3a6_::operator()((__int64)&v6, (__int64)this);
    if ( !InitOnceComplete(v2, 0, 0LL) )
      _std_init_once_link_alternate_names_and_abort(v4, v3);
  }
  return (struct re2::Prog *)this[15].Ptr;
}
