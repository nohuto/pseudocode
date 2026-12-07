/*
 * XREFs of NtUserCreateDCompositionHwndTarget
 * Callers:
 *     <none>
 * Callees:
 *     ?AttachWindowCompositionTarget@@YAJPEAUHWND__@@KPEAUCompositionObject@@@Z
 *     ?TestWindowForCompositionTarget@@YAJPEAUHWND__@@K@Z
 *     NtUserDestroyDCompositionHwndTarget
 *     SetLastNtError
 *     UserSetLastStatus
 */

__int64 __fastcall NtUserCreateDCompositionHwndTarget(__int64 a1, unsigned int a2, _QWORD *a3)
{
  __int64 v6; // rdi
  int v7; // r15d
  NTSTATUS SharedSystemVisualObject; // ebx
  HANDLE Handle[9]; // [rsp+40h] [rbp-48h] BYREF
  struct CompositionObject *v11; // [rsp+A8h] [rbp+20h] BYREF

  Handle[0] = (HANDLE)-1LL;
  v6 = 0LL;
  v7 = 0;
  KeEnterCriticalRegion();
  SharedSystemVisualObject = a3 == 0LL ? 0xC000000D : 0;
  if ( a3 && a2 >= 3 )
  {
    SharedSystemVisualObject = STATUS_INVALID_PARAMETER;
  }
  if ( SharedSystemVisualObject < 0 )
  {
    goto LABEL_16;
  }
  SharedSystemVisualObject = TestWindowForCompositionTarget(a1, a2);
  if ( SharedSystemVisualObject < 0 )
  {
    goto LABEL_16;
  }
  v11 = 0LL;
  SharedSystemVisualObject = CreateSharedSystemVisualObject((__int64)&v11);
  if ( SharedSystemVisualObject >= 0 )
  {
    SharedSystemVisualObject = AttachWindowCompositionTarget(a1, a2, v11);
    if ( SharedSystemVisualObject >= 0 )
    {
      v7 = 1;
      SharedSystemVisualObject = CompositionObject::CreateHandle((__int64)v11, 1LL, 0LL, 0LL, (__int64)Handle);
    }
    CompositionObject::Release((__int64)v11);
  }
  if ( SharedSystemVisualObject < 0 )
  {
LABEL_16:
    if ( v7 )
    {
      NtUserDestroyDCompositionHwndTarget(a1, a2);
    }
    if ( Handle[0] != (HANDLE)-1LL )
    {
      ObCloseHandle(Handle[0], 1);
    }
    UserSetLastStatus(SharedSystemVisualObject, 0);
  }
  else
  {
    if ( (unsigned __int64)a3 >= MmUserProbeAddress )
    {
      a3 = (_QWORD *)MmUserProbeAddress;
    }
    *a3 = Handle[0];
  }
  KeLeaveCriticalRegion();
  LOBYTE(v6) = SharedSystemVisualObject >= 0;
  return v6;
}
