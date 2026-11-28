/*
 * XREFs of ?_GetAndRemoveEventHandleByID@CMountPoint@@CAPEAU_EventHandle@@PEBG@Z @ 0x1805B480C
 * Callers:
 *     ?_VolumeRemoved@CMountPoint@@CAJPEBG@Z @ 0x1805B5644 (-_VolumeRemoved@CMountPoint@@CAJPEBG@Z.c)
 * Callees:
 *     DPA_GetPtr @ 0x1800406EC (DPA_GetPtr.c)
 *     DPA_DeletePtr @ 0x18011C298 (DPA_DeletePtr.c)
 */

const WCHAR *__fastcall CMountPoint::_GetAndRemoveEventHandleByID(PCWSTR psz2)
{
  const WCHAR *v2; // rdi
  __int64 v3; // rcx
  __int64 v4; // rcx
  _DWORD *v5; // rbx
  int i; // ebx
  __int64 v7; // rax
  const WCHAR *Ptr; // rax
  __int64 v9; // rax

  v2 = 0LL;
  if ( *(_QWORD *)(Global_WindowsStorage_Untyped_MountPoint(psz2) + 248) )
  {
    v5 = *(_DWORD **)(Global_WindowsStorage_Untyped_MountPoint(v3) + 248);
    if ( v5 )
      LODWORD(v5) = *v5;
    for ( i = (_DWORD)v5 - 1; i >= 0; --i )
    {
      v7 = Global_WindowsStorage_Untyped_MountPoint(v4);
      Ptr = (const WCHAR *)DPA_GetPtr(*(HDPA *)(v7 + 248), i);
      v2 = Ptr;
      if ( Ptr )
      {
        if ( !StrCmpIW(Ptr, psz2) )
        {
          v9 = Global_WindowsStorage_Untyped_MountPoint(v4);
          DPA_DeletePtr(*(HDPA *)(v9 + 248), i);
          return v2;
        }
        v2 = 0LL;
      }
    }
  }
  return v2;
}
