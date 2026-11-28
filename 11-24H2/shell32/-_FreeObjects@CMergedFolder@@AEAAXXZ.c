/*
 * XREFs of ?_FreeObjects@CMergedFolder@@AEAAXXZ @ 0x180157388
 * Callers:
 *     ??1CMergedFolder@@MEAA@XZ @ 0x1801572AC (--1CMergedFolder@@MEAA@XZ.c)
 *     ?EnumObjects@CMergedFolder@@UEAAJPEAUHWND__@@KPEAPEAUIEnumIDList@@@Z @ 0x1803EB6C0 (-EnumObjects@CMergedFolder@@UEAAJPEAUHWND__@@KPEAPEAUIEnumIDList@@@Z.c)
 * Callees:
 *     DPA_DestroyCallback @ 0x18003968C (DPA_DestroyCallback.c)
 */

void __fastcall CMergedFolder::_FreeObjects(CMergedFolder *this)
{
  struct _DPA *v2; // rcx

  if ( !*((_DWORD *)this + 39) )
  {
    v2 = (struct _DPA *)*((_QWORD *)this + 17);
    if ( v2 )
    {
      DPA_DestroyCallback(v2, CMergedFolder::_DestroyObjectsProc, 0LL);
      *((_QWORD *)this + 17) = 0LL;
    }
  }
}
