/*
 * XREFs of ?bDisableHalftone@PDEVOBJ@@QEAAHXZ
 * Callers:
 *     PDEVOBJ_bDisableHalftoneWrap
 * Callees:
 *     ?GreGetCurrentThread@@YAPEAU_GRETHREAD@@XZ
 *     ?pDevHTInfo@PDEVOBJ@@QEAAPEAXXZ
 *     HT_DestroyDeviceHalftoneInfo
 */

__int64 __fastcall PDEVOBJ::bDisableHalftone(PDEVOBJ *this)
{
  __int64 *v2; // r14
  unsigned int v3; // edi
  char v4; // bp
  __int64 *v5; // rcx
  int v6; // ebx
  int v7; // eax
  bool v8; // cl
  __int64 i; // rbx
  struct _GRETHREAD *CurrentThread; // r15
  int v12; // ebx
  int v13; // eax

  v2 = (__int64 *)PDEVOBJ::pDevHTInfo(this);
  if ( (*(_DWORD *)(*(_QWORD *)this + 40LL) & 0x100) != 0 )
  {
    for ( i = 1456LL; i < 1504; i += 8LL )
    {
      bDeleteSurface(*(_QWORD *)(i + *(_QWORD *)this));
    }
  }
  v3 = 1;
  v4 = 1;
  v5 = *(__int64 **)(*(_QWORD *)this + 1512LL);
  if ( v5 )
  {
    v6 = bDeletePalette(*v5);
    v7 = HT_DestroyDeviceHalftoneInfo(*(_QWORD *)(*(_QWORD *)this + 1512LL));
    if ( !v6 || !v7 )
    {
      v4 = 0;
    }
  }
  v8 = 1;
  if ( v2 != *(__int64 **)(*(_QWORD *)this + 1512LL) )
  {
    CurrentThread = GreGetCurrentThread();
    v12 = bDeletePalette(*v2);
    v13 = HT_DestroyDeviceHalftoneInfo((__int64)v2);
    v8 = v12 && v13;
    *((_QWORD *)CurrentThread + 35) = 0LL;
  }
  *(_QWORD *)(*(_QWORD *)this + 1512LL) = 0LL;
  if ( !v4 || !v8 )
  {
    return 0;
  }
  return v3;
}
