/*
 * XREFs of ?SetConvMode@@YAXPEAUtagTHREADINFO@@K@Z
 * Callers:
 *     ?xxxNotifyIMEStatus@@YAXPEAUtagWND@@KK@Z
 * Callees:
 *     <none>
 */

void __fastcall SetConvMode(struct tagTHREADINFO *a1, char a2)
{
  __int64 v2; // rax
  __int64 v3; // rax
  __int64 v4; // rax
  __int64 v5; // rax
  __int64 v6; // rax
  _BYTE *v7; // rax
  _BYTE *v8; // rax
  __int64 v9; // rax

  v2 = *((_QWORD *)a1 + 60);
  if ( v2 )
  {
    if ( (*(_WORD *)(v2 + 40) & 0x3FF) == 0x11 )
    {
      *(_BYTE *)(*((_QWORD *)a1 + 59) + 404LL) &= ~1u;
      *(_BYTE *)(*((_QWORD *)a1 + 59) + 404LL) &= ~2u;
      *(_BYTE *)(*((_QWORD *)a1 + 59) + 404LL) &= ~4u;
      *(_BYTE *)(*((_QWORD *)a1 + 59) + 404LL) &= ~8u;
      *(_BYTE *)(*((_QWORD *)a1 + 59) + 404LL) &= ~0x10u;
      *(_BYTE *)(*((_QWORD *)a1 + 59) + 404LL) &= ~0x20u;
      v3 = *((_QWORD *)a1 + 59);
      if ( (a2 & 1) != 0 )
      {
        if ( (a2 & 2) != 0 )
        {
          *(_BYTE *)(v3 + 404) |= 4u;
          *(_BYTE *)(*((_QWORD *)a1 + 59) + 404LL) |= 8u;
        }
        else
        {
          *(_BYTE *)(v3 + 404) |= 0x10u;
          *(_BYTE *)(*((_QWORD *)a1 + 59) + 404LL) |= 0x20u;
        }
      }
      else
      {
        *(_BYTE *)(v3 + 404) |= 1u;
        *(_BYTE *)(*((_QWORD *)a1 + 59) + 404LL) |= 2u;
      }
      v4 = *((_QWORD *)a1 + 59);
      if ( (a2 & 8) != 0 )
      {
        *(_BYTE *)(v4 + 405) |= 1u;
        *(_BYTE *)(*((_QWORD *)a1 + 59) + 405LL) |= 2u;
        *(_BYTE *)(*((_QWORD *)a1 + 59) + 404LL) &= ~0x40u;
        *(_BYTE *)(*((_QWORD *)a1 + 59) + 404LL) &= ~0x80u;
      }
      else
      {
        *(_BYTE *)(v4 + 404) |= 0x40u;
        *(_BYTE *)(*((_QWORD *)a1 + 59) + 404LL) |= 0x80u;
        *(_BYTE *)(*((_QWORD *)a1 + 59) + 405LL) &= ~1u;
        *(_BYTE *)(*((_QWORD *)a1 + 59) + 405LL) &= ~2u;
      }
      v5 = *((_QWORD *)a1 + 59);
      if ( (a2 & 0x10) != 0 )
      {
        *(_BYTE *)(v5 + 405) |= 4u;
        *(_BYTE *)(*((_QWORD *)a1 + 59) + 405LL) |= 8u;
        *(_BYTE *)(*((_QWORD *)a1 + 59) + 405LL) &= ~0x10u;
        *(_BYTE *)(*((_QWORD *)a1 + 59) + 405LL) &= ~0x20u;
      }
      else
      {
        *(_BYTE *)(v5 + 405) |= 0x10u;
        *(_BYTE *)(*((_QWORD *)a1 + 59) + 405LL) |= 0x20u;
        *(_BYTE *)(*((_QWORD *)a1 + 59) + 405LL) &= ~4u;
        *(_BYTE *)(*((_QWORD *)a1 + 59) + 405LL) &= ~8u;
      }
      v6 = *((_QWORD *)a1 + 59);
      if ( (a2 & 0x20) != 0 )
      {
        *(_BYTE *)(v6 + 406) |= 0x10u;
        *(_BYTE *)(*((_QWORD *)a1 + 59) + 406LL) |= 0x20u;
        *(_BYTE *)(*((_QWORD *)a1 + 59) + 406LL) &= ~0x40u;
        *(_BYTE *)(*((_QWORD *)a1 + 59) + 406LL) &= ~0x80u;
      }
      else
      {
        *(_BYTE *)(v6 + 406) |= 0x40u;
        *(_BYTE *)(*((_QWORD *)a1 + 59) + 406LL) |= 0x80u;
        *(_BYTE *)(*((_QWORD *)a1 + 59) + 406LL) &= ~0x10u;
        *(_BYTE *)(*((_QWORD *)a1 + 59) + 406LL) &= ~0x20u;
      }
    }
    else if ( (*(_WORD *)(v2 + 40) & 0x3FF) == 0x12 )
    {
      v7 = (_BYTE *)(*((_QWORD *)a1 + 59) + 349LL);
      if ( (a2 & 1) != 0 )
      {
        *v7 |= 8u;
      }
      else
      {
        *v7 &= ~8u;
      }
      v8 = (_BYTE *)(*((_QWORD *)a1 + 59) + 349LL);
      if ( (a2 & 8) != 0 )
      {
        *v8 |= 0x80u;
      }
      else
      {
        *v8 &= ~0x80u;
      }
      v9 = *((_QWORD *)a1 + 59);
      if ( (a2 & 0x40) != 0 )
      {
        *(_BYTE *)(v9 + 350) |= 8u;
      }
      else
      {
        *(_BYTE *)(v9 + 350) &= ~8u;
      }
    }
  }
}
