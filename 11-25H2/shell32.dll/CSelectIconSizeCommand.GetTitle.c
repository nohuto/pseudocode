/*
 * XREFs of ?GetTitle@CSelectIconSizeCommand@@UEAAJPEAUIShellItemArray@@PEAPEAG@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$TResourceStringAllocCopyEx@PEAG@@YAJPEAUHINSTANCE__@@IGP6AJPEAX_KPEAPEAG@Z13@Z
 */

__int64 __fastcall CSelectIconSizeCommand::GetTitle(
        CSelectIconSizeCommand *this,
        struct IShellItemArray *a2,
        unsigned __int16 **a3)
{
  unsigned int v4; // edx
  __int64 result; // rax
  _WORD *v6; // rcx
  __int16 *v7; // r9
  __int16 i; // dx
  int v9; // [rsp+20h] [rbp-18h]

  *a3 = 0LL;
  v4 = *((_DWORD *)this + 7);
  if ( !v4 )
  {
    return 2147500033LL;
  }
  result = TResourceStringAllocCopyEx<unsigned short *>(
             (HMODULE)&_ImageBase,
             v4,
             (__int64)a3,
             (__int64 (__fastcall *)(__int64, SIZE_T, char **))ResourceStringAllocCopyExCoAlloc,
             v9,
             (char *)a3);
  if ( (int)result >= 0 )
  {
    v6 = *a3;
    v7 = (__int16 *)*a3;
    for ( i = **a3; i; i = *v7 )
    {
      if ( i != 124 )
      {
        *v6++ = i;
      }
      ++v7;
    }
    *v6 = 0;
  }
  return result;
}
