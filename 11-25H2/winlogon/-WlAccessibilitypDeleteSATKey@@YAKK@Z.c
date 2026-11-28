/*
 * XREFs of ?WlAccessibilitypDeleteSATKey@@YAKK@Z @ 0x140005C18
 * Callers:
 *     ?WlAccessibilityOnShutdown@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@@Z @ 0x140045690 (-WlAccessibilityOnShutdown@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@@Z.c)
 * Callees:
 *     ?WlAccessibilitypConstructSATKeyName@@YAKKPEAPEAG@Z @ 0x140005CC0 (-WlAccessibilitypConstructSATKeyName@@YAKKPEAPEAG@Z.c)
 *     WPP_SF_d @ 0x140006C40 (WPP_SF_d.c)
 *     ?SafeRegDeleteTree@@YAJPEAUHKEY__@@PEBG@Z @ 0x14006DC44 (-SafeRegDeleteTree@@YAJPEAUHKEY__@@PEBG@Z.c)
 */

unsigned int __fastcall WlAccessibilitypDeleteSATKey(unsigned int a1)
{
  unsigned int result; // eax
  HKEY v2; // rcx
  unsigned int v3; // ebx
  HANDLE ProcessHeap; // rax
  LPVOID lpMem; // [rsp+38h] [rbp+10h] BYREF

  lpMem = 0LL;
  result = WlAccessibilitypConstructSATKeyName(a1, (unsigned __int16 **)&lpMem);
  if ( !result )
  {
    v3 = SafeRegDeleteTree(v2, (const unsigned __int16 *)lpMem);
    if ( v3 == 2 )
    {
      v3 = 0;
    }
    else if ( v3
           && WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
           && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x40000) != 0
           && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      WPP_SF_d(*((_QWORD *)WPP_GLOBAL_Control + 2), 10LL, &WPP_2d3d423c4cde33b404e7eac433d862bb_Traceguids, v3);
    }
    ProcessHeap = GetProcessHeap();
    HeapFree(ProcessHeap, 0, lpMem);
    return v3;
  }
  return result;
}
