/*
 * XREFs of ?IsFrameReady@TextUIViewRegistry@KeyboardHosting@@SA_NPEAUIApplicationFrame@@@Z
 * Callers:
 *     _lambda_1d844c1b294b67527443dac0186bd23e_::operator()
 *     _lambda_ad4061d7950439cdef589e0141919a69_::operator()
 *     _lambda_cd12f263cbea78b9d82dcd3d1d7e24f8_::operator()
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

char __fastcall KeyboardHosting::TextUIViewRegistry::IsFrameReady(struct IApplicationFrame *a1)
{
  char v1; // bl
  __int64 v3; // rax
  __int64 v4; // rax
  __int64 v6; // [rsp+30h] [rbp+8h] BYREF
  __int64 v7; // [rsp+38h] [rbp+10h] BYREF

  v1 = 0;
  if ( !a1 )
  {
    return 0;
  }
  v3 = *(_QWORD *)a1;
  v6 = 0LL;
  if ( (*(int (__fastcall **)(struct IApplicationFrame *, __int64 *))(v3 + 24))(a1, &v6) < 0 )
  {
    return 0;
  }
  v4 = *(_QWORD *)a1;
  v7 = 0LL;
  if ( (*(int (__fastcall **)(struct IApplicationFrame *, __int64 *))(v4 + 40))(a1, &v7) < 0 )
  {
    return 0;
  }
  if ( v6 )
  {
    return v7 != 0;
  }
  return v1;
}
