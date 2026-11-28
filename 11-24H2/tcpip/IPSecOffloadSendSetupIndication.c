/*
 * XREFs of IPSecOffloadSendSetupIndication @ 0x14027CA84
 * Callers:
 *     IppPacketizeDatagrams @ 0x140003A10 (IppPacketizeDatagrams.c)
 * Callees:
 *     IpSecGetSecurityContext @ 0x14005C080 (IpSecGetSecurityContext.c)
 *     IPSecSendOffload @ 0x14026E668 (IPSecSendOffload.c)
 */

__int64 __fastcall IPSecOffloadSendSetupIndication(
        __int64 a1,
        __int64 a2,
        int a3,
        __int64 a4,
        unsigned int a5,
        unsigned int a6,
        int a7,
        char a8,
        __int64 a9,
        int a10,
        __int64 a11)
{
  unsigned int v11; // ebx
  char v13; // r14
  char v14; // bp
  _DWORD *SecurityContext; // rax
  _DWORD *v18; // rdi
  __int64 v19; // rsi
  int v22; // [rsp+20h] [rbp-88h]
  char v23; // [rsp+B0h] [rbp+8h] BYREF
  __int64 v24; // [rsp+B8h] [rbp+10h]

  v24 = a2;
  v11 = 0;
  v13 = 0;
  v23 = 0;
  v14 = 0;
  SecurityContext = (_DWORD *)IpSecGetSecurityContext(a1);
  v18 = SecurityContext;
  if ( *(_DWORD *)(a1 + 160) )
  {
    *SecurityContext |= 0x1000u;
    v14 = 1;
  }
  v19 = a9;
  if ( dword_14022F844 )
  {
    if ( !(a3 ? dword_14022F84C == 0 : dword_14022F848 == 0) && !(_BYTE)word_14022FB61 )
    {
      if ( a4 )
      {
        if ( (*(_BYTE *)SecurityContext & 0xC) != 0xC )
        {
          IPSecSendOffload(a1, v24, a4, a3, v22, a8, a5, a6, a7, a10, a11, a9, v14, &v23);
          v13 = v23;
          if ( v23 )
            *v18 |= 0x200u;
        }
      }
    }
  }
  if ( v14 && !v13 && (!v19 || (*(_DWORD *)(v19 + 200) & 0x800) == 0) )
    return (unsigned int)-1073741823;
  return v11;
}
