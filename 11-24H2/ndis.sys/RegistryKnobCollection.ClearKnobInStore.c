/*
 * XREFs of ?ClearKnobInStore@RegistryKnobCollection@@UEAAJAEBUKnobDescriptor@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1KnobTransaction@@QEAA@XZ
 *     ?DeleteValue@KRegKey@@QEAAJPEB_W@Z
 *     _guard_dispatch_icall
 */

__int64 __fastcall RegistryKnobCollection::ClearKnobInStore(
        __int64 (__fastcall ***this)(RegistryKnobCollection *, __int64, KRegKey *),
        const struct KnobDescriptor *a2)
{
  __int64 (__fastcall **v2)(RegistryKnobCollection *, __int64, KRegKey *); // rax
  unsigned int v4; // ebx
  KRegKey v6[2]; // [rsp+20h] [rbp-28h] BYREF
  char v7; // [rsp+30h] [rbp-18h]

  v2 = *this;
  v7 = 0;
  *(_OWORD *)&v6[0].m_ptr = 0LL;
  v4 = (*v2)((RegistryKnobCollection *)this, 2LL, v6);
  if ( !v4 )
  {
    v4 = KRegKey::DeleteValue(v6, (wchar_t *)a2->Name);
  }
  KnobTransaction::~KnobTransaction((KnobTransaction *)v6);
  return v4;
}
