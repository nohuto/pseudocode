/*
 * XREFs of ?GetCategory@AsimovSyntheticEvent@Diagnostics@Microsoft@@UEBA?AVTriggerCategory@23@XZ @ 0x18012C250
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x180381010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

bool *__fastcall Microsoft::Diagnostics::AsimovSyntheticEvent::GetCategory(__int64 a1, bool *a2)
{
  __int64 v3; // rax

  v3 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)a1 + 96LL))(a1);
  if ( (v3 & 0x800000000000LL) != 0 )
  {
    *a2 = 3;
  }
  else if ( (v3 & 0x400000000000LL) != 0 )
  {
    *a2 = 2;
  }
  else
  {
    *a2 = (v3 & 0x200000000000LL) != 0;
  }
  return a2;
}
