/*
 * XREFs of CBurnAudioCDExtension_CreateInstance @ 0x18025B500
 * Callers:
 *     <none>
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x18006D5D0 (--2@YAPEAX_K@Z.c)
 *     ??0CObjectWithSite@@QEAA@XZ @ 0x18006EBC0 (--0CObjectWithSite@@QEAA@XZ.c)
 *     ?Release@CBurnAudioCDExtension@@UEAAKXZ @ 0x18024ECE0 (-Release@CBurnAudioCDExtension@@UEAAKXZ.c)
 */

__int64 __fastcall CBurnAudioCDExtension_CreateInstance(__int64 a1, const IID *a2, void **a3)
{
  unsigned int v5; // edi
  CObjectWithSite *v6; // rax
  CObjectWithSite *v7; // rbx

  *a3 = 0LL;
  v5 = -2147221232;
  if ( !a1 )
  {
    v5 = -2147024882;
    v6 = (CObjectWithSite *)operator new(0x60uLL);
    v7 = v6;
    if ( v6 )
    {
      CObjectWithSite::CObjectWithSite(v6);
      *((_QWORD *)v7 + 2) = &CBurnAudioCDExtension::`vftable'{for `ICDBurnExt'};
      *(_QWORD *)v7 = &CBurnAudioCDExtension::`vftable'{for `CObjectWithSite'};
      *((_QWORD *)v7 + 3) = &CBurnAudioCDExtension::`vftable'{for `IDropTarget'};
      *((_QWORD *)v7 + 4) = &CBurnAudioCDExtension::`vftable'{for `IWizardExtension'};
      *((_QWORD *)v7 + 5) = &CBurnAudioCDExtension::`vftable'{for `INamespaceWalkCB'};
      *((_DWORD *)v7 + 12) = 1;
      *((_DWORD *)v7 + 20) = 1;
      v5 = QISearch(v7, &stru_180651F80, a2, a3);
      CBurnAudioCDExtension::Release(v7);
    }
  }
  return v5;
}
