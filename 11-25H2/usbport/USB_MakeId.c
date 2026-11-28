/*
 * XREFs of USB_MakeId @ 0x180034E0C
 * Callers:
 *     USBPORT_GetIdString @ 0x1800337F0 (USBPORT_GetIdString.c)
 * Callees:
 *     __security_check_cookie @ 0x180044230 (__security_check_cookie.c)
 *     memmove @ 0x180044440 (memmove.c)
 */

char *__fastcall USB_MakeId(
        __int64 a1,
        _WORD *a2,
        void *a3,
        unsigned int *a4,
        unsigned __int16 a5,
        __int16 a6,
        unsigned __int16 a7)
{
  __int64 v7; // rbx
  unsigned int v11; // ebx
  unsigned int v12; // ecx
  unsigned int v13; // r14d
  char *v14; // rsi
  char *Pool2; // rax
  char *v16; // rdi
  _DWORD v18[4]; // [rsp+20h] [rbp-20h] BYREF

  v7 = -1LL;
  qmemcpy(v18, "0123456789ABCDEF", sizeof(v18));
  do
    ++v7;
  while ( a2[v7] );
  v11 = 2 * v7;
  v12 = v11 + *a4;
  if ( v12 < v11 || (v13 = v12 + 2 * a5, v13 < v12) )
  {
    v14 = 0LL;
LABEL_14:
    *a4 = 0;
    goto LABEL_15;
  }
  v14 = 0LL;
  if ( !v13 )
    goto LABEL_14;
  Pool2 = (char *)ExAllocatePool2(256LL, v13, 1885500277LL);
  if ( !Pool2 )
    goto LABEL_14;
  v14 = Pool2;
  memmove(Pool2, a3, *a4);
  v16 = &v14[*a4];
  memmove(v16, a2, v11);
  *a4 = v13;
  while ( *(_WORD *)v16 != 110 )
  {
    if ( !a6 )
      goto LABEL_15;
    v16 += 2;
  }
  if ( a6 == 4 )
  {
    *(_WORD *)v16 = *((unsigned __int8 *)v18 + ((unsigned __int64)a7 >> 12));
    *((_WORD *)v16 + 1) = *((unsigned __int8 *)v18 + (HIBYTE(a7) & 0xF));
    *((_WORD *)v16 + 2) = *((unsigned __int8 *)v18 + ((unsigned __int8)a7 >> 4));
    *((_WORD *)v16 + 3) = *((unsigned __int8 *)v18 + (a7 & 0xF));
  }
LABEL_15:
  if ( a3 )
    ExFreePoolWithTag(a3, 0x70627375u);
  return v14;
}
