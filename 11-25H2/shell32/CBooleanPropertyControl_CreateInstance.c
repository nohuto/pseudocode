/*
 * XREFs of CBooleanPropertyControl_CreateInstance @ 0x180418E30
 * Callers:
 *     <none>
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x18006D5D0 (--2@YAPEAX_K@Z.c)
 *     ?Release@CPropertyControlBase@@UEAAKXZ @ 0x180116310 (-Release@CPropertyControlBase@@UEAAKXZ.c)
 *     ?QueryInterface@CPropertyControlBase@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180160960 (-QueryInterface@CPropertyControlBase@@UEAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     memset_0 @ 0x180234148 (memset_0.c)
 *     ??0CDropListControlBase@@QEAA@XZ @ 0x1804146F0 (--0CDropListControlBase@@QEAA@XZ.c)
 */

__int64 __fastcall CBooleanPropertyControl_CreateInstance(__int64 a1, const struct _GUID *a2, void **a3)
{
  unsigned int Interface; // edi
  CDropListControlBase *v6; // rax
  CDropListControlBase *v7; // rbx

  *a3 = 0LL;
  Interface = -2147024882;
  v6 = (CDropListControlBase *)operator new(0x170uLL);
  v7 = v6;
  if ( v6 )
  {
    memset_0(v6, 0, 0x170uLL);
    CDropListControlBase::CDropListControlBase(v7);
    *(_QWORD *)v7 = &CBooleanDropListControl::`vftable'{for `CObjectWithSite'};
    *((_QWORD *)v7 + 2) = &CBooleanDropListControl::`vftable'{for `IAccessible'};
    *((_QWORD *)v7 + 3) = &CPathPropertyControl::`vftable'{for `IOleWindow'};
    *((_QWORD *)v7 + 4) = &CPathPropertyControl::`vftable'{for `IEnumVARIANT'};
    *((_QWORD *)v7 + 7) = &CStaticPropertyControl::`vftable'{for `IInputObject'};
    *((_QWORD *)v7 + 8) = &CEnumeratedDropListControl::`vftable'{for `IPropertyControl'};
    *((_QWORD *)v7 + 9) = &CDropListControlBase::`vftable'{for `IDrawPropertyControl'};
    Interface = CPropertyControlBase::QueryInterface(v7, a2, a3);
    CPropertyControlBase::Release(v7);
  }
  return Interface;
}
