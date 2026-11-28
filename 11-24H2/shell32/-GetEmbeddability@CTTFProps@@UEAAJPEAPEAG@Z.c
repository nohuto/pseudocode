/*
 * XREFs of ?GetEmbeddability@CTTFProps@@UEAAJPEAPEAG@Z @ 0x1803F5090
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 */

__int64 __fastcall CTTFProps::GetEmbeddability(CTTFProps *this, unsigned __int16 **a2)
{
  unsigned int v4; // ebx
  unsigned __int16 *v5; // rdi
  unsigned int v6; // ebp
  unsigned __int16 *v7; // rax
  unsigned __int16 *v8; // rcx
  unsigned __int16 v9; // cx
  WCHAR Buffer[256]; // [rsp+20h] [rbp-228h] BYREF

  if ( !*((_DWORD *)this + 13) )
  {
    *a2 = 0LL;
    return (unsigned int)-2147467259;
  }
  v4 = 0;
  v5 = (unsigned __int16 *)&unk_18068DD7A;
  *a2 = 0LL;
  v6 = 0;
  v7 = 0LL;
  do
  {
    v8 = v7;
    if ( v7 )
      break;
    v9 = *((_WORD *)this + 32);
    if ( (v9 & *(v5 - 1)) != 0 || v9 == *(v5 - 1) )
    {
      LoadStringW(g_hinst, *v5, Buffer, 256);
      v7 = SysAllocString(Buffer);
      *a2 = v7;
    }
    ++v6;
    v5 += 2;
    v8 = v7;
  }
  while ( v6 < 5 );
  if ( !v8 )
    return (unsigned int)-2147467259;
  return v4;
}
