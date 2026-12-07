/*
 * XREFs of ?AddRef@VirtualDesktopController@@UEAAKXZ
 * Callers:
 *     ?AddRef@VirtualDesktopController@@W7EAAKXZ
 *     ?AddRef@VirtualDesktopController@@WBA@EAAKXZ
 *     ?AddRef@VirtualDesktopController@@WBI@EAAKXZ
 *     ?AddRef@VirtualDesktopController@@WCA@EAAKXZ
 *     ?AddRef@VirtualDesktopController@@WCI@EAAKXZ
 * Callees:
 *     <none>
 */

__int64 __fastcall VirtualDesktopController::AddRef(VirtualDesktopController *this)
{
  signed __int64 v1; // rdx
  unsigned int v3; // r8d
  unsigned int v4; // ecx
  bool v5; // zf
  signed __int64 v6; // rax
  signed __int32 v7; // r9d

  v1 = *((_QWORD *)this + 10);
  v3 = 0x7FFFFFFF;
  while ( v1 >= 0 )
  {
    if ( (_DWORD)v1 == 0x7FFFFFFF )
    {
      return v3;
    }
    v4 = v1 + 1;
    v6 = _InterlockedCompareExchange64((volatile signed __int64 *)this + 10, v1 + 1, v1);
    v5 = v1 == v6;
    v1 = v6;
    if ( v5 )
    {
      return v4;
    }
  }
  while ( 1 )
  {
    v7 = *(_DWORD *)(2 * v1 + 0x10);
    if ( v7 == 0x7FFFFFFF )
    {
      break;
    }
    if ( v7 == _InterlockedCompareExchange((volatile signed __int32 *)(2 * v1 + 16), v7 + 1, v7) )
    {
      return (unsigned int)(v7 + 1);
    }
  }
  return v3;
}
