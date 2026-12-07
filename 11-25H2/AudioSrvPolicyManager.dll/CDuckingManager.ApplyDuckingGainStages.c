/*
 * XREFs of ?ApplyDuckingGainStages@CDuckingManager@@AEAAJPEAUIDuckingController@@PEBG@Z
 * Callers:
 *     _lambda_aa732a8a991b7eb0f1632fe44cffa677_::operator()
 * Callees:
 *     ?ForEachDuckableSession@CDuckingManager@@AEAAJPEBG$$QEAV?$function@$$A6AJPEAUIAudioSessionInfo@@@Z@std@@@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CDuckingManager::ApplyDuckingGainStages(
        CDuckingManager *this,
        struct IDuckingController *a2,
        const unsigned __int16 *a3)
{
  __int64 (__fastcall ***v3)(); // rdx
  __int128 v5; // [rsp+20h] [rbp-68h]
  __int64 (__fastcall **v6)(); // [rsp+30h] [rbp-58h] BYREF
  __int128 v7; // [rsp+38h] [rbp-50h]
  __int64 (__fastcall ***v8)(); // [rsp+68h] [rbp-20h]
  struct IDuckingController *v9; // [rsp+98h] [rbp+10h] BYREF

  v9 = a2;
  *(_QWORD *)&v5 = this;
  *((_QWORD *)&v5 + 1) = &v9;
  v6 = off_1800558E8;
  v7 = v5;
  v8 = &v6;
  CDuckingManager::ForEachDuckableSession((__int64)this, (__int64)a3, (__int64)&v6);
  if ( v8 )
  {
    v3 = &v6;
    LOBYTE(v3) = v8 != &v6;
    ((void (__fastcall *)(__int64 (__fastcall ***)(), __int64 (__fastcall ***)()))(*v8)[4])(v8, v3);
  }
  return 0LL;
}
