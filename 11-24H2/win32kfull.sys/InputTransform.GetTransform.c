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
  __int64 v5; // rdx
  __int64 v6; // rcx
  __int64 v7; // rax
  __int64 v8; // rcx
  __int64 result; // rax
  struct tagTHREADINFO *v10; // rbx
  __int64 v11; // rcx
  __int128 v12; // [rsp+20h] [rbp-48h]
  __int128 v13; // [rsp+30h] [rbp-38h]
  __int128 v14; // [rsp+40h] [rbp-28h]
  __int128 v15; // [rsp+50h] [rbp-18h]
  __int64 v16; // [rsp+80h] [rbp+18h] BYREF

  if ( !(unsigned __int8)IsInputThread(this, a2, a3) )
  {
    v10 = PtiCurrent(v6, v5);
    if ( v10 != *(struct tagTHREADINFO **)(W32GetUserSessionState(v11) + 20000) )
    {
      return 0LL;
    }
  }
  v7 = *((_QWORD *)this + 34);
  if ( !v7 )
  {
    return 0LL;
  }
  v8 = *(_QWORD *)(v7 + 96);
  if ( !v8 )
  {
    return 0LL;
  }
  v16 = 0LL;
  if ( (int)CompositionInputObject::LockForRead(v8, (__int64)&v16) < 0 )
  {
    return 0LL;
  }
  v12 = *(_OWORD *)(v16 + 88);
  v13 = *(_OWORD *)(v16 + 104);
  v14 = *(_OWORD *)(v16 + 120);
  v15 = *(_OWORD *)(v16 + 136);
  CInputSink::UnlockAndRelease(v16);
  result = 1LL;
  *(_OWORD *)a2 = v12;
  *((_OWORD *)a2 + 1) = v13;
  *((_OWORD *)a2 + 2) = v14;
  *((_OWORD *)a2 + 3) = v15;
  return result;
}
