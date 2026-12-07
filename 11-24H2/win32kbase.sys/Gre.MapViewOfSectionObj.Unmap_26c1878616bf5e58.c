/*
 * XREFs of ?Unmap@MapViewOfSectionObj@Gre@@QEAA_NXZ
 * Callers:
 *     ??1MapViewOfSectionObj@Gre@@QEAA@XZ
 *     ?bDeleteSurface@SURFACE@@QEAAHW4_CLEANUPTYPE@@H@Z
 *     ?Map@SURFACE@@QEAA?AW4SurfaceMapStatus@1@XZ
 *     ?vFreeKernelSection@@YAXPEAX@Z
 * Callees:
 *     ?GreGetCurrentThread@@YAPEAU_GRETHREAD@@XZ
 *     ?Unmap@MapViewOfSectionObj@Gre@@SA_NKPEAX@Z
 *     _guard_dispatch_icall
 *     UmfdHostLifeTimeManager_MmUnmapViewOfSection
 *     UMPDGetThreadClientPID
 */

bool __fastcall Gre::MapViewOfSectionObj::Unmap(Gre::MapViewOfSectionObj *this)
{
  int v2; // ecx
  int v3; // ecx
  int v4; // ecx
  int v5; // ecx
  bool result; // al
  int (*v7)(void); // rax
  int v8; // eax
  struct _GRETHREAD *CurrentThread; // rax
  void *v10; // rbx
  int v11; // eax
  __int64 v12; // rbx
  __int64 CurrentProcess; // rax

  v2 = *((_DWORD *)this + 10);
  if ( v2 && (v3 = v2 - 1) != 0 )
  {
    v4 = v3 - 1;
    if ( !v4 )
    {
      CurrentThread = GreGetCurrentThread();
      v10 = (void *)*((_QWORD *)this + 2);
      v11 = (unsigned int)UMPDGetThreadClientPID((__int64)CurrentThread);
      Gre::MapViewOfSectionObj::Unmap(v11, v10);
      return 0;
    }
    v5 = v4 - 1;
    if ( v5 )
    {
      if ( v5 != 1 )
      {
        return 0;
      }
      v7 = *(int (**)(void))(*(_QWORD *)(W32GetWin32kBaseApiSetTable() + 24) + 1464LL);
      if ( !v7 || v7() < 0 )
      {
        return 0;
      }
      v8 = UmfdHostLifeTimeManager_MmUnmapViewOfSection(*((_QWORD *)this + 2), *(_QWORD *)this);
    }
    else
    {
      v8 = MmUnmapViewInSessionSpace(*((PVOID *)this + 2));
    }
  }
  else
  {
    v12 = *((_QWORD *)this + 2);
    CurrentProcess = PsGetCurrentProcess();
    v8 = MmUnmapViewOfSection(CurrentProcess, v12);
  }
  if ( v8 < 0 )
  {
    return 0;
  }
  *((_QWORD *)this + 2) = 0LL;
  result = 1;
  *(_QWORD *)this = 0LL;
  *((_QWORD *)this + 1) = 0LL;
  *((_QWORD *)this + 3) = 0LL;
  *((_QWORD *)this + 4) = 0LL;
  *((_DWORD *)this + 10) = 5;
  return result;
}
