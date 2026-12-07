/*
 * XREFs of KasanWrapperRtlRestoreContext
 * Callers:
 *     RtlRestoreContext
 * Callees:
 *     KeBugCheckEx
 *     KeGetCurrentStackPointer
 *     KeQueryCurrentStackInformationEx
 *     memset_0
 */

char __fastcall KasanWrapperRtlRestoreContext(__int64 a1)
{
  _UNKNOWN **v1; // rax
  ULONG_PTR BugCheckParameter4; // rbx
  _BYTE *v4; // rdi
  char *CurrentStackPointer; // rax
  unsigned __int64 v6; // rbx
  _BYTE *v7; // rdi
  unsigned __int64 v9[2]; // [rsp+30h] [rbp-38h] BYREF
  _UNKNOWN *retaddr; // [rsp+68h] [rbp+0h] BYREF
  int v11; // [rsp+80h] [rbp+18h] BYREF
  ULONG_PTR BugCheckParameter3; // [rsp+88h] [rbp+20h] BYREF

  v1 = &retaddr;
  v11 = 0;
  BugCheckParameter3 = 0LL;
  v9[0] = 0LL;
  if ( byte_140FCFC68 )
  {
    LODWORD(v1) = *(_DWORD *)(a1 + 48) & 0x100001;
    if ( (_DWORD)v1 == 1048577 )
    {
      if ( KeQueryCurrentStackInformationEx(*(_QWORD *)(a1 + 152), &v11, (char **)&BugCheckParameter3, v9) )
      {
        if ( v11 )
        {
          if ( v11 != 5 && v11 != 7 && (unsigned int)(v11 - 8) >= 2 )
          {
            BugCheckParameter4 = *(_QWORD *)(a1 + 152) - BugCheckParameter3;
            if ( byte_140FCFC68 )
            {
              if ( BugCheckParameter3 < 0xFFFF800000000000uLL )
              {
                KeBugCheckEx(0x1F1u, 2uLL, 1uLL, BugCheckParameter3, 0LL);
              }
              if ( (BugCheckParameter3 & 7) != 0 )
              {
                KeBugCheckEx(0x1F1u, 2uLL, 2uLL, BugCheckParameter3, 8uLL);
              }
              if ( BugCheckParameter4 + BugCheckParameter3 < BugCheckParameter3 )
              {
                KeBugCheckEx(0x1F1u, 2uLL, 3uLL, BugCheckParameter3, BugCheckParameter4);
              }
              v4 = (_BYTE *)(KasaniShadow + ((BugCheckParameter3 + 0x800000000000LL) >> 3));
              if ( BugCheckParameter4 >> 3 )
              {
                memset_0(
                  (void *)(KasaniShadow + ((BugCheckParameter3 + 0x800000000000LL) >> 3)),
                  0,
                  BugCheckParameter4 >> 3);
                v4 += BugCheckParameter4 >> 3;
              }
              if ( (BugCheckParameter4 & 7) != 0 )
              {
                *v4 = BugCheckParameter4 & 7;
              }
            }
          }
        }
      }
      CurrentStackPointer = KeGetCurrentStackPointer();
      LOBYTE(v1) = KeQueryCurrentStackInformationEx(
                     (unsigned __int64)CurrentStackPointer,
                     &v11,
                     (char **)&BugCheckParameter3,
                     v9);
      if ( (_BYTE)v1 == 1 && v11 == 10 )
      {
        v6 = v9[0] - BugCheckParameter3;
        if ( byte_140FCFC68 )
        {
          if ( BugCheckParameter3 < 0xFFFF800000000000uLL )
          {
            KeBugCheckEx(0x1F1u, 2uLL, 1uLL, BugCheckParameter3, 0LL);
          }
          if ( (BugCheckParameter3 & 7) != 0 )
          {
            KeBugCheckEx(0x1F1u, 2uLL, 2uLL, BugCheckParameter3, 8uLL);
          }
          LOBYTE(v1) = v9[0];
          if ( v9[0] < BugCheckParameter3 )
          {
            KeBugCheckEx(0x1F1u, 2uLL, 3uLL, BugCheckParameter3, v9[0] - BugCheckParameter3);
          }
          v7 = (_BYTE *)(KasaniShadow + ((BugCheckParameter3 + 0x800000000000LL) >> 3));
          if ( v6 >> 3 )
          {
            LOBYTE(v1) = (unsigned __int8)memset_0(
                                            (void *)(KasaniShadow + ((BugCheckParameter3 + 0x800000000000LL) >> 3)),
                                            0,
                                            v6 >> 3);
            v7 += v6 >> 3;
          }
          if ( (v6 & 7) != 0 )
          {
            *v7 = v6 & 7;
          }
        }
      }
    }
  }
  return (char)v1;
}
