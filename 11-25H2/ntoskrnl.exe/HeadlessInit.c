/*
 * XREFs of HeadlessInit
 * Callers:
 *     InitBootProcessor
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall_no_overrides
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     HdlspEnableTerminal
 *     memset_0
 *     MmLockPagableDataSection
 */

void __fastcall HeadlessInit(__int64 a1)
{
  char *v2; // rdi
  char *Pool2; // rax
  char *v4; // rbx
  int v5; // ecx
  int v6; // edx
  int v7; // eax
  int v8; // ecx
  int v9; // edx
  char v10; // al
  char v11; // dl
  int v12; // edx
  PVOID v13; // rax
  PVOID v14; // rax
  PVOID v15; // rax
  PVOID v16; // rax
  void *v17; // rcx
  void *v18; // rcx
  void *v19; // rcx
  _DWORD v20[2]; // [rsp+20h] [rbp-128h] BYREF
  __int16 v21; // [rsp+28h] [rbp-120h]
  __int16 v22; // [rsp+2Ah] [rbp-11Eh]
  __int16 v23; // [rsp+2Ch] [rbp-11Ch]
  __int16 v24; // [rsp+2Eh] [rbp-11Ah]
  char v25; // [rsp+30h] [rbp-118h]
  char v26; // [rsp+33h] [rbp-115h]

  v2 = *(char **)(*(_QWORD *)(a1 + 240) + 48LL);
  if ( v2 && (*((_DWORD *)v2 + 2) <= 4u || *v2) )
  {
    Pool2 = (char *)ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x88uLL, 'sldH');
    v4 = Pool2;
    if ( Pool2 )
    {
      v5 = *((_DWORD *)Pool2 + 12);
      *(_QWORD *)Pool2 = 0LL;
      v6 = v5 ^ ((unsigned __int16)v5 ^ (unsigned __int16)((unsigned __int16)*((_DWORD *)v2 + 2) << 9)) & 0xE00;
      *((_DWORD *)Pool2 + 12) = v6;
      *((_QWORD *)Pool2 + 8) = *((_QWORD *)v2 + 2);
      *((_DWORD *)Pool2 + 13) = *((_DWORD *)v2 + 1);
      v7 = v6 ^ ((unsigned __int8)v6 ^ (unsigned __int8)(v2[3] << 7)) & 0x80;
      *((_DWORD *)v4 + 12) = v7;
      v8 = v7 ^ ((unsigned __int16)v7 ^ (unsigned __int16)((unsigned __int8)v2[2] << 8)) & 0x100;
      *((_DWORD *)v4 + 12) = v8;
      v9 = v8 ^ ((unsigned __int8)v8 ^ (unsigned __int8)(8 * *v2)) & 8;
      *((_DWORD *)v4 + 12) = v9;
      LOBYTE(v8) = v2[56];
      v4[116] = v8;
      v4[117] = 0;
      v4[84] = v2[57];
      v4[85] = v2[58];
      v4[86] = v2[59];
      v4[87] = v2[60];
      *(_OWORD *)(v4 + 100) = *(_OWORD *)(v2 + 40);
      if ( (_BYTE)v8 )
      {
        v9 |= 0x1000u;
        *((_DWORD *)v4 + 12) = v9;
      }
      v4[118] = 1;
      v4[119] = v2[36] & 1;
      *((_WORD *)v4 + 60) = *((_WORD *)v2 + 13);
      *((_WORD *)v4 + 61) = *((_WORD *)v2 + 12);
      *((_WORD *)v4 + 62) = *((_WORD *)v2 + 15);
      v4[126] = v2[28];
      v4[127] = v2[32];
      v4[128] = v2[33];
      if ( (unsigned __int16)(*((_WORD *)v2 + 12) - 1) <= 0xFFFDu
        && (unsigned __int16)(*((_WORD *)v2 + 13) - 1) <= 0xFFFDu )
      {
        *((_DWORD *)v4 + 12) = v9 | 0x1000;
        if ( (*((_DWORD *)v2 + 9) & 1) == 0 )
        {
          memset_0(v20, 0, 0x110uLL);
          v10 = *v2;
          v11 = v2[33];
          v24 = -1;
          v26 = v10;
          v23 = *((_WORD *)v2 + 12);
          v22 = *((_WORD *)v2 + 13);
          v20[0] = (unsigned __int8)v2[28];
          v21 = *((_WORD *)v2 + 15);
          v12 = v2[32] & 0x1F | (32 * (v11 & 7));
          v25 = -1;
          v20[1] = v12;
          guard_dispatch_icall_no_overrides(a1, v20);
        }
      }
      v13 = ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x3800uLL, 'sldH');
      *((_QWORD *)v4 + 2) = v13;
      if ( v13
        && (*((_DWORD *)v4 + 24) = -1,
            v14 = ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x50uLL, 'sldH'),
            (*((_QWORD *)v4 + 3) = v14) != 0LL)
        && (v15 = ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x50uLL, 'sldH'), (*((_QWORD *)v4 + 4) = v15) != 0LL)
        && (v16 = MmLockPagableDataSection(HdlspDispatch), (*((_QWORD *)v4 + 1) = v16) != 0LL) )
      {
        if ( *((_DWORD *)v4 + 13) == 9600 )
        {
          *((_DWORD *)v4 + 19) = -1;
          *((_DWORD *)v4 + 20) = 1301;
          *((_DWORD *)v4 + 18) = -13010;
        }
        HeadlessGlobals = (PKSPIN_LOCK)v4;
        HdlspEnableTerminal(1);
      }
      else
      {
        v17 = (void *)*((_QWORD *)v4 + 2);
        if ( v17 )
        {
          ExFreePoolWithTag(v17, 0);
        }
        v18 = (void *)*((_QWORD *)v4 + 3);
        if ( v18 )
        {
          ExFreePoolWithTag(v18, 0);
        }
        v19 = (void *)*((_QWORD *)v4 + 4);
        if ( v19 )
        {
          ExFreePoolWithTag(v19, 0);
        }
        ExFreePoolWithTag(v4, 0);
      }
    }
  }
}
