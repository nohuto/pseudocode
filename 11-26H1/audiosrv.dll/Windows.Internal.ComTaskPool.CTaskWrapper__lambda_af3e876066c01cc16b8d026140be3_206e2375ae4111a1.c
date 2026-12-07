/*
 * XREFs of Windows::Internal::ComTaskPool::CTaskWrapper__lambda_af3e876066c01cc16b8d026140be3958___::CTaskWrapper__lambda_af3e876066c01cc16b8d026140be3958_____lambda_af3e876066c01cc16b8d026140be3958___
 * Callers:
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_af3e876066c01cc16b8d026140be3958___
 * Callees:
 *     ??0?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIComPoolTask@Internal@Windows@@@WRL@Microsoft@@QEAA@XZ
 */

_QWORD *__fastcall Windows::Internal::ComTaskPool::CTaskWrapper__lambda_af3e876066c01cc16b8d026140be3958___::CTaskWrapper__lambda_af3e876066c01cc16b8d026140be3958_____lambda_af3e876066c01cc16b8d026140be3958___(
        _QWORD *a1,
        __int64 *a2)
{
  __int64 v4; // rax

  Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask>::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask>(a1);
  v4 = *a2;
  *a2 = 0LL;
  a1[2] = v4;
  a1[3] = 0LL;
  a1[4] = 0LL;
  a1[3] = a2[1];
  a1[4] = a2[2];
  a2[1] = 0LL;
  a2[2] = 0LL;
  *a1 = &off_18018AED0;
  return a1;
}
