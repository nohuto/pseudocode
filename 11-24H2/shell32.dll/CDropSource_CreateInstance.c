/*
 * XREFs of ?CDropSource_CreateInstance@@YAJPEAPEAUIDropSource@@PEAUIDataObject@@@Z
 * Callers:
 *     SHDoDragDrop
 * Callees:
 *     ??2@YAPEAX_K@Z
 *     ?DataObj_SetDWORDOpt@@YAJPEAUIDataObject@@IK@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CDropSource_CreateInstance(struct IDataObject ***a1, struct IDataObject *a2)
{
  struct IDataObject **v4; // rax
  struct IDataObject **v5; // rbx

  v4 = (struct IDataObject **)operator new(0x20uLL);
  v5 = v4;
  if ( v4 )
  {
    *v4 = (struct IDataObject *)&CDropSource::`vftable';
    *((_DWORD *)v4 + 2) = 1;
    *((_DWORD *)v4 + 3) = 0;
    v4[2] = a2;
    ((void (__fastcall *)(struct IDataObject *))a2->lpVtbl->AddRef)(a2);
    DataObj_SetDWORDOpt(v5[2], word_180742624, 1);
  }
  else
  {
    v5 = 0LL;
  }
  *a1 = v5;
  return v5 == 0LL ? 0x8007000E : 0;
}
