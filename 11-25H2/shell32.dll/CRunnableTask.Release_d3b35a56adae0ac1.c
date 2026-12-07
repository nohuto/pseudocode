/*
 * XREFs of ?Release@CRunnableTask@@UEAAKXZ
 * Callers:
 *     ?Release@CRunnableTask@@W7EAAKXZ
 *     ?Release@CRunnableTask@@WBA@EAAKXZ
 *     ?Release@CRunnableTask@@WBI@EAAKXZ
 *     ?Release@CRunnableTask@@WCA@EAAKXZ
 *     ?Release@CVerbStateTask@@UEAAKXZ
 *     ?StartWorkItem@CFrameTaskManager@@UEAAJPEAUIFrameWorkItem@@AEBU_GUID@@H@Z
 *     CVerbStateTask_CreateInstance
 * Callees:
 *     ??_GCFrameTask@@MEAAPEAXI@Z
 *     ??_GCShellFolderSetEnumTask@@EEAAPEAXI@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CRunnableTask::Release(CRunnableTask *this)
{
  unsigned __int32 v1; // ebx
  CFrameTask *(__fastcall *v3)(CFrameTask *, char); // rax

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 10);
  if ( !v1 && this )
  {
    v3 = *(CFrameTask *(__fastcall **)(CFrameTask *, char))(*(_QWORD *)this + 128LL);
    if ( v3 == CShellFolderSetEnumTask::`scalar deleting destructor' )
    {
      CShellFolderSetEnumTask::`scalar deleting destructor'(this, 1);
    }
    else if ( v3 == CFrameTask::`scalar deleting destructor' )
    {
      CFrameTask::`scalar deleting destructor'(this, 1);
    }
    else
    {
      v3(this, 1);
    }
  }
  return v1;
}
