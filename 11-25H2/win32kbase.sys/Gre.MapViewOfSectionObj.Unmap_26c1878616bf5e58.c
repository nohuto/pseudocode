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

bool __fastcall Gre::MapViewOfSectionObj::Unmap(Gre::MapViewOfSectionObj *this, __int64 a2, __int64 a3, __int64 a4)
{
  int v5; // ecx
  int v6; // ecx
  int v7; // ecx
  __int64 v8; // rcx
  bool result; // al
  int (*v10)(void); // rax
  __int64 v11; // r8
  __int64 v12; // r9
  int v13; // eax
  struct _GRETHREAD *CurrentThread; // rax
  void *v15; // rbx
  __int64 v16; // rdx
  __int64 v17; // r8
  __int64 v18; // r9
  int v19; // eax
  __int64 v20; // rbx
  __int64 CurrentProcess; // rax

  v5 = *((_DWORD *)this + 10);
  if ( v5 && (v6 = v5 - 1) != 0 )
  {
    v7 = v6 - 1;
    if ( !v7 )
    {
      CurrentThread = GreGetCurrentThread();
      v15 = (void *)*((_QWORD *)this + 2);
      v19 = (unsigned int)UMPDGetThreadClientPID((__int64)CurrentThread, v16, v17, v18);
      Gre::MapViewOfSectionObj::Unmap(v19, v15);
      return 0;
    }
    v8 = (unsigned int)(v7 - 1);
    if ( (_DWORD)v8 )
    {
      if ( (_DWORD)v8 != 1 )
      {
        return 0;
      }
      v10 = *(int (**)(void))(*(_QWORD *)(W32GetWin32kBaseApiSetTable(v8, a2, a3, a4) + 24) + 1464LL);
      if ( !v10 || v10() < 0 )
      {
        return 0;
      }
      v13 = UmfdHostLifeTimeManager_MmUnmapViewOfSection(*((_QWORD *)this + 2), *(_QWORD *)this, v11, v12);
    }
    else
    {
      v13 = MmUnmapViewInSessionSpace(*((PVOID *)this + 2));
    }
  }
  else
  {
    v20 = *((_QWORD *)this + 2);
    CurrentProcess = PsGetCurrentProcess();
    v13 = MmUnmapViewOfSection(CurrentProcess, v20);
  }
  if ( v13 < 0 )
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
