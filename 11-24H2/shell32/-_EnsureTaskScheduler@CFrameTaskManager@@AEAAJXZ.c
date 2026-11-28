/*
 * XREFs of ?_EnsureTaskScheduler@CFrameTaskManager@@AEAAJXZ @ 0x1800A64F8
 * Callers:
 *     ?StartWorkItem@CFrameTaskManager@@UEAAJPEAUIFrameWorkItem@@AEBU_GUID@@H@Z @ 0x1800A61C0 (-StartWorkItem@CFrameTaskManager@@UEAAJPEAUIFrameWorkItem@@AEBU_GUID@@H@Z.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall CFrameTaskManager::_EnsureTaskScheduler(CFrameTaskManager *this)
{
  void **v1; // rbx
  HRESULT result; // eax

  v1 = (void **)((char *)this + 32);
  if ( *((_QWORD *)this + 4) )
    return 0;
  result = IUnknown_QueryService(
             *((IUnknown **)this + 2),
             &IID_IShellTaskScheduler,
             &GUID_3e24a11c_15b2_4f71_b81e_008f77998e9f,
             v1);
  if ( result < 0 )
    return CreateDefaultTaskScheduler(&GUID_3e24a11c_15b2_4f71_b81e_008f77998e9f, v1);
  return result;
}
