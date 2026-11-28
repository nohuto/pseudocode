/*
 * XREFs of ?GetTitle@CSelectIconSizeCommand@@UEAAJPEAUIShellItemArray@@PEAPEAG@Z @ 0x1800D6A20
 * Callers:
 *     <none>
 * Callees:
 *     ??$TResourceStringAllocCopyEx@PEAG@@YAJPEAUHINSTANCE__@@IGP6AJPEAX_KPEAPEAG@Z13@Z @ 0x1800D6A98 (--$TResourceStringAllocCopyEx@PEAG@@YAJPEAUHINSTANCE__@@IGP6AJPEAX_KPEAPEAG@Z13@Z.c)
 */

__int64 __fastcall CSelectIconSizeCommand::GetTitle(
        CSelectIconSizeCommand *this,
        struct IShellItemArray *a2,
        unsigned __int16 **a3)
{
  __int64 result; // rax
  __int16 *v5; // rcx
  __int16 *v6; // r9
  __int16 i; // dx
  int v8; // [rsp+20h] [rbp-18h]

  *a3 = 0LL;
  if ( !*((_DWORD *)this + 7) )
    return 2147500033LL;
  result = TResourceStringAllocCopyEx<unsigned short *>((HMODULE)&_ImageBase, v8, a3);
  if ( (int)result >= 0 )
  {
    v5 = (__int16 *)*a3;
    v6 = (__int16 *)*a3;
    for ( i = **a3; i; i = *v6 )
    {
      if ( i != 124 )
        *v5++ = i;
      ++v6;
    }
    *v5 = 0;
  }
  return result;
}
