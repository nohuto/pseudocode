/*
 * XREFs of ?IsFrameReady@TouchKeyboardExperienceManager@@AEBA_NPEAUIApplicationFrame@@@Z
 * Callers:
 *     _lambda_003eaa7d1f4254f3eb0f677107ec8fe2_::operator()
 *     _lambda_2cc0e693be6ac7cae32d359bf2f130e5_::operator()
 *     _lambda_5ab2eb2a95bd9e41336b07b651203324_::operator()
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

char __fastcall TouchKeyboardExperienceManager::IsFrameReady(
        TouchKeyboardExperienceManager *this,
        struct IApplicationFrame *a2)
{
  char v2; // bl
  __int64 v4; // rax
  __int64 v5; // rax
  TouchKeyboardExperienceManager *v7; // [rsp+30h] [rbp+8h] BYREF
  __int64 v8; // [rsp+38h] [rbp+10h] BYREF

  v7 = this;
  v2 = 0;
  if ( !a2 )
  {
    return 0;
  }
  v4 = *(_QWORD *)a2;
  v7 = 0LL;
  if ( (*(int (__fastcall **)(struct IApplicationFrame *, TouchKeyboardExperienceManager **))(v4 + 24))(a2, &v7) < 0 )
  {
    return 0;
  }
  v5 = *(_QWORD *)a2;
  v8 = 0LL;
  if ( (*(int (__fastcall **)(struct IApplicationFrame *, __int64 *))(v5 + 40))(a2, &v8) < 0 )
  {
    return 0;
  }
  if ( v7 )
  {
    return v8 != 0;
  }
  return v2;
}
