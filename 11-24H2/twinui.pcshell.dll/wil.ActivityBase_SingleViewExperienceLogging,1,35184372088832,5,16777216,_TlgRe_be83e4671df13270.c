/*
 * XREFs of ?ContinueOnCurrentThread@?$ActivityBase@VSingleViewExperienceLogging@@$00$0CAAAAAAAAAAA@$04$0BAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA?AVActivityThreadWatcher@2@XZ
 * Callers:
 *     ?ToggleAllUpView@TaskViewHost@@UEAAJXZ
 *     ?ViewLoaded@TaskViewHost@@UEAAJXZ
 *     _lambda_35234269c322182c4dd7e7e7f9684bdb_::operator()
 *     _lambda_55084e4f2abaab1e6a5f5781ce063f25_::operator()
 *     _lambda_6ea551ba788f3e6d3b17f4c0b1cde890_::operator()
 *     _lambda_728fd27f1057c4a9223bc20c9be20198_::operator()
 *     _lambda_79917a46c0d9777cd1553539ded46aa9_::operator()
 *     _lambda_872651ef2fbed137a92f03ff9b7f61da_::operator()
 *     _lambda_9a3222de221babd8ed80f71b88aa5d08_::operator()
 *     _lambda_a9bf22e813ff642618a07262678a2867_::operator()
 *     _lambda_b77313e954014d84b78f3886c1783ac6_::operator()
 *     _lambda_ffa95d5ea910b6ca98d895ec7ec1025e_::operator()
 * Callees:
 *     ??0ActivityThreadWatcher@wil@@QEAA@PEAUIFailureCallback@details@1@AEBVStoredCallContextInfo@31@@Z
 */

// Hidden C++ exception states: #wind=1
wil::ActivityThreadWatcher *__fastcall wil::ActivityBase<SingleViewExperienceLogging,1,35184372088832,5,16777216,_TlgReflectorTag_Param0IsProviderType>::ContinueOnCurrentThread(
        struct wil::details::IFailureCallback *a1,
        wil::ActivityThreadWatcher *this)
{
  _DWORD *v3; // r8

  v3 = (_DWORD *)*((_QWORD *)a1 + 34);
  if ( *v3 == 1 )
  {
    wil::ActivityThreadWatcher::ActivityThreadWatcher(
      this,
      a1,
      (const struct wil::details::StoredCallContextInfo *)(v3 + 10));
  }
  else
  {
    *(_OWORD *)this = 0LL;
    *((_OWORD *)this + 1) = 0LL;
    *((_QWORD *)this + 4) = 0LL;
    *((_QWORD *)this + 5) = 0LL;
    *((_QWORD *)this + 6) = 0LL;
    *((_DWORD *)this + 14) = 0;
    *((_QWORD *)this + 8) = 0LL;
    *((_BYTE *)this + 72) = 0;
  }
  return this;
}
