/*
 * XREFs of UdpUpdateGlobalParameters
 * Callers:
 *     UdpInitializeConfig
 *     UdpSetAllGlobalParameters
 * Callees:
 *     McTemplateK0quu_EtwWriteTransfer
 *     UdpOffloadSetUro
 *     UdpUpdateUsoDisabledMask
 */

void __fastcall UdpUpdateGlobalParameters(__int64 a1, _BYTE *a2, __int64 a3)
{
  __int64 v3; // rsi
  _BYTE *v4; // r14
  __int16 *v5; // rbx
  char *v6; // rdi
  bool v7; // al
  char v8; // zf
  __int16 v9; // cx
  char v10; // al
  __int16 v11; // ax

  v3 = a1;
  v4 = a2;
  LOBYTE(a1) = *a2;
  v5 = (__int16 *)(v3 + 24);
  v6 = (char *)(v3 + 136);
  if ( *a2 != 0xFF )
  {
    v7 = (_BYTE)a1 != 0;
    v8 = (_BYTE)a1 == 0;
    v9 = *v5;
    *v6 = v7;
    UdpOffloadSetUro(v9, v8);
  }
  v10 = v4[1];
  if ( v10 != -1 )
  {
    v8 = v10 == 0;
    a1 = 2LL;
    v11 = *v5;
    LOBYTE(a2) = !v8;
    *(_BYTE *)(v3 + 137) = !v8;
    if ( v11 != 2 )
    {
      if ( v11 != 23 )
      {
        goto LABEL_8;
      }
      LODWORD(a1) = 3;
    }
    UdpUpdateUsoDisabledMask(a1, (char)a2);
  }
LABEL_8:
  if ( (unk_1402339C4 & 1) != 0 )
  {
    McTemplateK0quu_EtwWriteTransfer(a1, (__int64)a2, a3, (unsigned __int16)*v5, *v6, *(_BYTE *)(v3 + 137));
  }
}
