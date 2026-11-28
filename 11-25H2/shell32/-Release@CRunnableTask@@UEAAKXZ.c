/*
 * XREFs of ?Release@CRunnableTask@@UEAAKXZ @ 0x18001B470
 * Callers:
 *     ?StartWorkItem@CFrameTaskManager@@UEAAJPEAUIFrameWorkItem@@AEBU_GUID@@H@Z @ 0x18001B030 (-StartWorkItem@CFrameTaskManager@@UEAAJPEAUIFrameWorkItem@@AEBU_GUID@@H@Z.c)
 *     ?Release@CRunnableTask@@W7EAAKXZ @ 0x1802A9F20 (-Release@CRunnableTask@@W7EAAKXZ.c)
 *     ?Release@CRunnableTask@@WBA@EAAKXZ @ 0x1802A9F30 (-Release@CRunnableTask@@WBA@EAAKXZ.c)
 *     ?Release@CRunnableTask@@WBI@EAAKXZ @ 0x1802A9F40 (-Release@CRunnableTask@@WBI@EAAKXZ.c)
 *     ?Release@CRunnableTask@@WCA@EAAKXZ @ 0x1802A9F50 (-Release@CRunnableTask@@WCA@EAAKXZ.c)
 *     ?Release@CVerbStateTask@@UEAAKXZ @ 0x1802A9F70 (-Release@CVerbStateTask@@UEAAKXZ.c)
 *     CVerbStateTask_CreateInstance @ 0x1802B2240 (CVerbStateTask_CreateInstance.c)
 * Callees:
 *     ??_GCFrameTask@@MEAAPEAXI@Z @ 0x18001A8E0 (--_GCFrameTask@@MEAAPEAXI@Z.c)
 *     ??_GCShellFolderSetEnumTask@@EEAAPEAXI@Z @ 0x18001BDA0 (--_GCShellFolderSetEnumTask@@EEAAPEAXI@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CRunnableTask::Release(CRunnableTask *this)
{
  unsigned __int32 v1; // ebx
  CFrameTask *(__fastcall *v3)(CFrameTask *, char); // rax

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 10);
  if ( !v1 && this )
  {
    v3 = *(CFrameTask *(__fastcall **)(CFrameTask *, char))(*(_QWORD *)this + 128LL);
    if ( (char *)v3 == (char *)CShellFolderSetEnumTask::`scalar deleting destructor' )
    {
      CShellFolderSetEnumTask::`scalar deleting destructor'(this, 1u);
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
