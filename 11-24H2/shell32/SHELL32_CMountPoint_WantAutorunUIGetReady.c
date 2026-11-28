/*
 * XREFs of SHELL32_CMountPoint_WantAutorunUIGetReady @ 0x180303AB0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall SHELL32_CMountPoint_WantAutorunUIGetReady(__int64 a1)
{
  __int64 result; // rax
  __int64 v2; // rcx

  if ( (_DWORD)a1 )
  {
    result = Global_WindowsStorage_Untyped_MountPoint(a1);
    *(_DWORD *)(result + 1336) = -1;
  }
  else
  {
    result = Global_WindowsStorage_Untyped_MountPoint(a1);
    if ( *(_DWORD *)(result + 1336) == -1 )
    {
      result = Global_WindowsStorage_Untyped_MountPoint(v2);
      *(_DWORD *)(result + 1336) = 0;
    }
  }
  return result;
}
