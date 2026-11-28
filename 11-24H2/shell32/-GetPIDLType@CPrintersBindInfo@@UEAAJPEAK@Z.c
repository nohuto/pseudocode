/*
 * XREFs of ?GetPIDLType@CPrintersBindInfo@@UEAAJPEAK@Z @ 0x18025F8A0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CPrintersBindInfo::GetPIDLType(CPrintersBindInfo *this, unsigned int *a2)
{
  __int64 result; // rax

  result = 2147942487LL;
  if ( a2 )
  {
    *a2 = *((_DWORD *)this + 3);
    return 0LL;
  }
  return result;
}
