/*
 * XREFs of ?Allow@StringAce@@YAPEAGPEBGK@Z @ 0x18000F490
 * Callers:
 *     ?ServiceMainBegin@CServiceModule@@UEAAHXZ @ 0x1800241E0 (-ServiceMainBegin@CServiceModule@@UEAAHXZ.c)
 *     ?_DelayStartTabtip@CServiceModule@@IEAA_NK@Z @ 0x1800274D0 (-_DelayStartTabtip@CServiceModule@@IEAA_NK@Z.c)
 *     ?Initialize@CPenSession@@UEAAHXZ @ 0x1800330E0 (-Initialize@CPenSession@@UEAAHXZ.c)
 * Callees:
 *     ?Append@StringBuffer@@QEAAJPEBG@Z @ 0x18000EE50 (-Append@StringBuffer@@QEAAJPEBG@Z.c)
 *     ??2@YAPEAX_K@Z @ 0x180015BF4 (--2@YAPEAX_K@Z.c)
 *     ??3@YAXPEAX@Z @ 0x18001608C (--3@YAXPEAX@Z.c)
 */

// Hidden C++ exception states: #wind=2
unsigned __int16 *__fastcall StringAce::Allow(StringAce *this, const unsigned __int16 *a2)
{
  unsigned int v2; // ebx
  _WORD *v4; // rdi
  _DWORD *v5; // rbp
  __int64 v6; // rax
  _DWORD *v7; // rbx
  void *v8; // rcx
  _DWORD *v10; // [rsp+20h] [rbp-28h] BYREF
  int v11; // [rsp+28h] [rbp-20h]
  int v12; // [rsp+2Ch] [rbp-1Ch]
  _WORD *v13; // [rsp+30h] [rbp-18h]
  int v14; // [rsp+38h] [rbp-10h]
  int v15; // [rsp+3Ch] [rbp-Ch]

  v2 = (unsigned int)a2;
  v4 = operator new(0x16uLL);
  *(_DWORD *)v4 = 7864368;
  v5 = 0LL;
  v4[10] = 0;
  v4[9] = a0123456789abcd[v2 & 0xF];
  v4[8] = a0123456789abcd[(unsigned __int8)v2 >> 4];
  v4[7] = a0123456789abcd[(v2 >> 8) & 0xF];
  v4[6] = a0123456789abcd[(unsigned __int16)v2 >> 12];
  v4[5] = a0123456789abcd[HIWORD(v2) & 0xF];
  v4[4] = a0123456789abcd[(v2 >> 20) & 0xF];
  v4[3] = a0123456789abcd[HIBYTE(v2) & 0xF];
  v4[2] = a0123456789abcd[v2 >> 28];
  v13 = v4;
  v6 = -1LL;
  do
    ++v6;
  while ( v4[v6] );
  v14 = v6;
  v15 = v6;
  if ( this )
  {
    v12 = 2;
    v7 = operator new(4uLL);
    operator delete(0LL);
    v10 = v7;
    *v7 = *(_DWORD *)L"(";
    v11 = 1;
    if ( (int)StringBuffer::Append((StringBuffer *)&v10, L"A") < 0
      || (int)StringBuffer::Append((StringBuffer *)&v10, L";;") < 0
      || (int)StringBuffer::Append((StringBuffer *)&v10, v4) < 0
      || (int)StringBuffer::Append((StringBuffer *)&v10, L";;;") < 0
      || (int)StringBuffer::Append((StringBuffer *)&v10, (const unsigned __int16 *)this) < 0
      || (int)StringBuffer::Append((StringBuffer *)&v10, L")") < 0 )
    {
      v8 = v10;
    }
    else
    {
      v5 = v10;
      v8 = 0LL;
    }
    operator delete(v8);
  }
  operator delete(v4);
  return (unsigned __int16 *)v5;
}
