/*
 * XREFs of ?GetTransform@InputTransform@@YAHPEBUtagWND@@PEAUtagINPUT_TRANSFORM@@@Z
 * Callers:
 *     EditionGetInputTransform
 * Callees:
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 */

__int64 __fastcall InputTransform::GetTransform(
        InputTransform *this,
        const struct tagWND *a2,
        struct tagINPUT_TRANSFORM *a3)
{
  __int64 v5; // rax
  __int64 v6; // rcx
  __int64 result; // rax
  struct tagTHREADINFO *v8; // rbx
  __int64 v9; // rdx
  __int64 v10; // rcx
  __int128 v11; // [rsp+20h] [rbp-48h]
  __int128 v12; // [rsp+30h] [rbp-38h]
  __int128 v13; // [rsp+40h] [rbp-28h]
  __int128 v14; // [rsp+50h] [rbp-18h]
  __int64 v15; // [rsp+80h] [rbp+18h] BYREF

  if ( !(unsigned __int8)IsInputThread(this, a2, a3) )
  {
    v8 = PtiCurrent();
    if ( v8 != *(struct tagTHREADINFO **)(W32GetUserSessionState(v10, v9) + 20000) )
    {
      return 0LL;
    }
  }
  v5 = *((_QWORD *)this + 34);
  if ( !v5 )
  {
    return 0LL;
  }
  v6 = *(_QWORD *)(v5 + 96);
  if ( !v6 )
  {
    return 0LL;
  }
  v15 = 0LL;
  if ( (int)CompositionInputObject::LockForRead(v6, (__int64)&v15) < 0 )
  {
    return 0LL;
  }
  v11 = *(_OWORD *)(v15 + 88);
  v12 = *(_OWORD *)(v15 + 104);
  v13 = *(_OWORD *)(v15 + 120);
  v14 = *(_OWORD *)(v15 + 136);
  CInputSink::UnlockAndRelease(v15);
  result = 1LL;
  *(_OWORD *)a2 = v11;
  *((_OWORD *)a2 + 1) = v12;
  *((_OWORD *)a2 + 2) = v13;
  *((_OWORD *)a2 + 3) = v14;
  return result;
}
