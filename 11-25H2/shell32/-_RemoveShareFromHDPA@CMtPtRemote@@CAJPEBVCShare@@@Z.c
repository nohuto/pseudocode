/*
 * XREFs of ?_RemoveShareFromHDPA@CMtPtRemote@@CAJPEBVCShare@@@Z @ 0x1805CCFB8
 * Callers:
 *     ??1CShare@@AEAA@XZ @ 0x1805CC14C (--1CShare@@AEAA@XZ.c)
 * Callees:
 *     ?Enter@CCritSecDelayInitBase@@QEAAXXZ @ 0x18001EBC8 (-Enter@CCritSecDelayInitBase@@QEAAXXZ.c)
 *     DPA_GetPtr @ 0x18006F24C (DPA_GetPtr.c)
 *     DPA_DeletePtr @ 0x1801167B8 (DPA_DeletePtr.c)
 */

__int64 __fastcall CMtPtRemote::_RemoveShareFromHDPA(const struct CShare *a1)
{
  _RTL_RUN_ONCE *v2; // rax
  __int64 v3; // rcx
  __int64 v4; // rcx
  _DWORD *v5; // rdi
  int i; // ebx
  __int64 v7; // rax
  const struct CShare *Ptr; // rax
  __int64 v9; // rax
  __int64 v10; // rax

  v2 = (_RTL_RUN_ONCE *)Global_WindowsStorage_Untyped_MountPoint(a1);
  CCritSecDelayInitBase::Enter(v2 + 7);
  v5 = *(_DWORD **)(Global_WindowsStorage_Untyped_MountPoint(v3) + 232);
  if ( v5 )
    LODWORD(v5) = *v5;
  for ( i = 0; i < (int)v5; ++i )
  {
    v7 = Global_WindowsStorage_Untyped_MountPoint(v4);
    Ptr = (const struct CShare *)DPA_GetPtr(*(HDPA *)(v7 + 232), i);
    if ( Ptr && Ptr == a1 )
    {
      v9 = Global_WindowsStorage_Untyped_MountPoint(v4);
      DPA_DeletePtr(*(HDPA *)(v9 + 232), i);
      break;
    }
  }
  v10 = Global_WindowsStorage_Untyped_MountPoint(v4);
  LeaveCriticalSection((LPCRITICAL_SECTION)(v10 + 56));
  return 0LL;
}
