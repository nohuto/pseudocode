/*
 * XREFs of PciGetHPXParameters @ 0x140019DAC
 * Callers:
 *     PciAddDevice @ 0x140086AC0 (PciAddDevice.c)
 * Callees:
 *     _tlgCreate1Sz_char @ 0x140001008 (_tlgCreate1Sz_char.c)
 *     _tlgWriteTransfer_EtwWriteTransfer @ 0x1400029F8 (_tlgWriteTransfer_EtwWriteTransfer.c)
 *     _tlgKeywordOn @ 0x1400038D0 (_tlgKeywordOn.c)
 *     __security_check_cookie @ 0x140034390 (__security_check_cookie.c)
 *     memset @ 0x140034780 (memset.c)
 *     PciSendIoctl @ 0x14007D578 (PciSendIoctl.c)
 */

__int64 __fastcall PciGetHPXParameters(__int64 a1)
{
  _DEVICE_OBJECT *v2; // rcx
  _DWORD *v3; // rsi
  int v4; // edi
  ULONG v5; // edi
  _DWORD *Pool2; // rax
  __int64 v7; // rcx
  _WORD *v8; // r14
  unsigned int i; // r15d
  _WORD *v10; // rdx
  unsigned __int64 v11; // r9
  unsigned int v12; // r8d
  __int64 v13; // rcx
  __int64 v14; // rax
  __int128 v15; // xmm1
  __int128 v16; // xmm0
  __int128 v17; // xmm1
  char v18; // al
  __int64 v19; // rax
  const CHAR *v20; // rdx
  const CHAR *v21; // r9
  const CHAR *v22; // r8
  const CHAR *v23; // rdx
  const CHAR *v24; // r8
  const CHAR *v25; // r9
  __int64 v26; // r8
  __int64 v27; // r9
  _QWORD InputBuffer[3]; // [rsp+38h] [rbp-99h] BYREF
  int v30; // [rsp+50h] [rbp-81h]
  _QWORD v31[10]; // [rsp+58h] [rbp-79h] BYREF
  _EVENT_DATA_DESCRIPTOR v32[2]; // [rsp+A8h] [rbp-29h] BYREF
  _BYTE v33[16]; // [rsp+C8h] [rbp-9h] BYREF
  _BYTE v34[16]; // [rsp+D8h] [rbp+7h] BYREF
  _BYTE v35[16]; // [rsp+E8h] [rbp+17h] BYREF

  v30 = 0;
  InputBuffer[0] = 0x5850485F42696541LL;
  v2 = *(_DEVICE_OBJECT **)(a1 + 280);
  *(_OWORD *)&InputBuffer[1] = 0LL;
  v3 = 0LL;
  v4 = PciSendIoctl(v2, 0x32C004u, InputBuffer, 8u, &InputBuffer[1], 0x14u);
  if ( v4 == -2147483643 )
  {
    v5 = HIDWORD(InputBuffer[1]);
    Pool2 = (_DWORD *)ExAllocatePool2(256LL, HIDWORD(InputBuffer[1]), 1114202960LL);
    v3 = Pool2;
    if ( !Pool2 )
    {
      v4 = -1073741670;
      goto LABEL_35;
    }
    v4 = PciSendIoctl(*(PDEVICE_OBJECT *)(a1 + 280), 0x32C004u, InputBuffer, 8u, Pool2, v5);
  }
  if ( v4 >= 0 )
  {
    if ( *v3 == 1114596673 && v3[2] <= 3u )
    {
      v8 = v3 + 3;
      for ( i = 0; i < v3[2]; ++i )
      {
        if ( *v8 != 3 )
          goto LABEL_34;
        memset(v31, 0, 0x48uLL);
        v10 = v8 + 2;
        v11 = (unsigned __int64)v8 + (unsigned __int16)v8[1] + 4;
        v12 = 0;
        while ( (unsigned __int64)v10 < v11 && v12 < 0x12 )
        {
          if ( *v10 )
            goto LABEL_34;
          v13 = v12++;
          *((_DWORD *)v31 + v13) = *((_DWORD *)v10 + 1);
          v14 = (unsigned __int16)v10[1];
          if ( (unsigned __int16)v14 < 4u )
            v14 = 4LL;
          v10 = (_WORD *)((char *)v10 + v14 + 4);
        }
        if ( HIDWORD(v31[0]) == 1 )
        {
          if ( LODWORD(v31[0]) )
          {
            if ( LODWORD(v31[0]) == 1 )
            {
              if ( v12 == 5 )
                *(_BYTE *)(a1 + 768) |= 2u;
            }
            else if ( LODWORD(v31[0]) == 2 && v12 == 18 )
            {
              v15 = *(_OWORD *)&v31[3];
              *(_OWORD *)(a1 + 776) = *(_OWORD *)&v31[1];
              v16 = *(_OWORD *)&v31[5];
              *(_OWORD *)(a1 + 792) = v15;
              v17 = *(_OWORD *)&v31[7];
              *(_OWORD *)(a1 + 808) = v16;
              *(_OWORD *)(a1 + 824) = v17;
              *(_BYTE *)(a1 + 768) |= 4u;
              _InterlockedOr64((volatile signed __int64 *)(a1 + 736), 2uLL);
            }
          }
          else if ( v12 == 6 )
          {
            v18 = v31[1];
            *(_BYTE *)(a1 + 768) |= 1u;
            *(_BYTE *)(a1 + 769) = v18;
            *(_BYTE *)(a1 + 770) = BYTE4(v31[1]);
            *(_BYTE *)(a1 + 771) = v31[2];
            *(_BYTE *)(a1 + 772) = BYTE4(v31[2]);
          }
        }
        v19 = (unsigned __int16)v8[1];
        if ( (unsigned __int16)v19 < 4u )
          v19 = 4LL;
        v8 = (_WORD *)((char *)v8 + v19 + 4);
      }
    }
    else
    {
LABEL_34:
      v4 = -1072431096;
    }
  }
  else
  {
    v7 = *(_QWORD *)(a1 + 104);
    if ( v7 && (*(_BYTE *)(v7 + 736) & 2) != 0 )
    {
      *(_OWORD *)(a1 + 768) = *(_OWORD *)(v7 + 768);
      *(_OWORD *)(a1 + 784) = *(_OWORD *)(v7 + 784);
      *(_OWORD *)(a1 + 800) = *(_OWORD *)(v7 + 800);
      *(_OWORD *)(a1 + 816) = *(_OWORD *)(v7 + 816);
      *(_QWORD *)(a1 + 832) = *(_QWORD *)(v7 + 832);
      _InterlockedOr64((volatile signed __int64 *)(a1 + 736), 2uLL);
    }
  }
LABEL_35:
  if ( (unsigned int)dword_1400442C0 > 5 && tlgKeywordOn() )
  {
    v20 = "Yes";
    if ( (*(_BYTE *)(a1 + 768) & 1) == 0 )
      v20 = "No";
    tlgCreate1Sz_char((__int64)v33, v20);
    v23 = v22;
    if ( (*(_BYTE *)(a1 + 768) & 2) == 0 )
      v23 = v21;
    tlgCreate1Sz_char((__int64)v34, v23);
    if ( (*(_BYTE *)(a1 + 768) & 4) == 0 )
      v24 = v25;
    tlgCreate1Sz_char((__int64)v35, v24);
    tlgWriteTransfer_EtwWriteTransfer((__int64)v32, (unsigned __int8 *)dword_14003D6C4, v26, v27, 5u, v32);
  }
  if ( v3 )
    ExFreePoolWithTag(v3, 0x42696350u);
  return (unsigned int)v4;
}
