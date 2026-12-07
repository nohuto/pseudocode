/*
 * XREFs of ?DoDeferredUnlock@VIDMM_GLOBAL@@QEAAXXZ
 * Callers:
 *     ??1VIDMM_GLOBAL@@QEAA@XZ
 *     ?ProcessSystemCommand@VIDMM_GLOBAL@@QEAAJPEAU_VIDMM_SYSTEM_COMMAND@@_N_KPEAU_VIDSCH_SYNC_OBJECT@@@Z
 * Callees:
 *     ??3@YAXPEAX@Z
 *     ?VidMmiUnlockAllocation@@YAXPEAU_MDL@@@Z
 */

void __fastcall VIDMM_GLOBAL::DoDeferredUnlock(VIDMM_GLOBAL *this, __int64 a2, __int64 a3)
{
  char *v3; // rdi
  _MDL **v4; // rbx
  _MDL *v5; // rax
  _MDL *v6; // rcx

  v3 = (char *)this + 39936;
  while ( 1 )
  {
    v4 = *(_MDL ***)v3;
    if ( *(char **)(*(_QWORD *)v3 + 8LL) != v3 || (v5 = *v4, *(_MDL ***)&(*v4)->Size != v4) )
    {
      __fastfail(3u);
    }
    *(_QWORD *)v3 = v5;
    *(_QWORD *)&v5->Size = v3;
    if ( v4 == (_MDL **)v3 )
    {
      break;
    }
    VidMmiUnlockAllocation(v4[2], a2, a3);
    v6 = v4[3];
    v4[2] = 0LL;
    ObfDereferenceObject(v6);
    operator delete(v4);
  }
}
