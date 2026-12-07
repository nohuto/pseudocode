/*
 * XREFs of ControlExtractIcon_CreateInstance
 * Callers:
 *     ?GetUIObjectOf@CControlPanelFolder@@UEAAJPEAUHWND__@@IPEBQEFBU_ITEMID_CHILD@@AEBU_GUID@@PEAIPEAPEAX@Z
 * Callees:
 *     ??0CExtractIconBase@@QEAA@XZ
 *     ??2@YAPEAX_K@Z
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall ControlExtractIcon_CreateInstance(char *a1, int a2, char a3, __int64 a4, __int64 a5)
{
  CExtractIconBase *v9; // rax
  CExtractIconBase *v10; // rbx
  __int64 v11; // r10
  int v12; // edi

  v9 = (CExtractIconBase *)operator new(0x480uLL);
  v10 = v9;
  if ( v9 )
  {
    CExtractIconBase::CExtractIconBase(v9);
    *((_QWORD *)v10 + 141) = v11;
    *((_QWORD *)v10 + 1) = &CDrvExtIconBase::`vftable'{for `IExtractIconW'};
    *(_QWORD *)v10 = &CCtrlExtIconBase::`vftable'{for `IExtractIconA'};
    *((_DWORD *)v10 + 285) = -1;
    *((_WORD *)v10 + 10) = v11;
    *((_BYTE *)v10 + 1144) = a3;
    *((_DWORD *)v10 + 284) = a2;
    v12 = StringCchCopyW((char *)v10 + 20, 554LL, a1);
    if ( v12 >= 0 )
    {
      v12 = (**(__int64 (__fastcall ***)(CExtractIconBase *, __int64, __int64))v10)(v10, a4, a5);
    }
    (*(void (__fastcall **)(CExtractIconBase *))(*(_QWORD *)v10 + 16LL))(v10);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return (unsigned int)v12;
}
