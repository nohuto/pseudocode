/*
 * XREFs of MmCreateTeb
 * Callers:
 *     PspAllocateThread
 * Callees:
 *     __security_check_cookie
 *     KiStackAttachProcess
 *     KiUnstackDetachProcess
 *     MiAllocateFromSubAllocatedRegion
 */

__int64 __fastcall MmCreateTeb(
        ULONG_PTR BugCheckParameter1,
        unsigned __int64 a2,
        _QWORD *a3,
        __int64 a4,
        unsigned __int64 *a5)
{
  int v7; // edi
  __int64 v8; // r13
  __int64 *v9; // rax
  int v10; // ecx
  __int64 v11; // r9
  __int64 v12; // rdx
  int v13; // esi
  unsigned __int64 v14; // rbx
  unsigned __int64 v15; // rdx
  unsigned __int64 v16; // rcx
  __int16 v18; // ax
  char v19; // al
  unsigned __int64 v20; // [rsp+20h] [rbp-78h] BYREF
  unsigned __int64 v21; // [rsp+28h] [rbp-70h]
  unsigned __int64 *v22; // [rsp+30h] [rbp-68h]
  _OWORD v23[3]; // [rsp+38h] [rbp-60h] BYREF

  v21 = a2;
  v22 = a5;
  memset(v23, 0, sizeof(v23));
  v7 = 4;
  v8 = 0LL;
  v9 = *(__int64 **)(BugCheckParameter1 + 784);
  if ( v9 )
  {
    v8 = *v9;
  }
  if ( v8 )
  {
    if ( !v9
      || ((v18 = *(_WORD *)(BugCheckParameter1 + 1772), v18 == 332) || v18 == 452 ? (v19 = 1) : (v19 = 0), v7 = 5, !v19) )
    {
      v7 = 6;
    }
  }
  KiStackAttachProcess((_KPROCESS *)BugCheckParameter1, 0, (__int64)v23);
  v20 = 0LL;
  v12 = 6264LL;
  if ( v7 != 4 )
  {
    if ( v7 == 5 )
    {
      v12 = 12344LL;
    }
    else
    {
      v12 = 14456LL;
    }
  }
  v13 = MiAllocateFromSubAllocatedRegion(v10, (v12 + 4095) & 0xFFFFF000LL, &v20, v11);
  if ( v13 < 0 )
  {
    KiUnstackDetachProcess((__int64)v23, 0);
    return (unsigned int)v13;
  }
  v14 = v20;
  *(_DWORD *)(v20 + 32) = 7680;
  *(_QWORD *)(v14 + 48) = v14;
  *(_QWORD *)(v14 + 72) = a3[1];
  *(_QWORD *)(v14 + 64) = *a3;
  *(_DWORD *)(v14 + 744) = 65534;
  *(_QWORD *)(v14 + 2016) = a3[1];
  *(_QWORD *)(v14 + 2008) = *a3;
  *(_WORD *)(v14 + 4698) = 522;
  *(_QWORD *)(v14 + 4704) = v14 + 4712;
  *(_QWORD *)(v14 + 96) = *(_QWORD *)(BugCheckParameter1 + 736);
  v15 = v21;
  *(_QWORD *)(v14 + 8) = *(_QWORD *)(v21 + 16);
  *(_QWORD *)(v14 + 16) = *(_QWORD *)(v15 + 24);
  *(_QWORD *)(v14 + 5240) = *(_QWORD *)(v15 + 32);
  if ( v7 == 5 )
  {
    v16 = v14 + 0x2000;
    v21 = v14 + 0x2000;
    *(_DWORD *)(v14 + 8208) = 7680;
    *(_DWORD *)(v14 + 8216) = v14 + 0x2000;
    *(_DWORD *)(v14 + 8228) = *((_DWORD *)a3 + 2);
    *(_DWORD *)(v14 + 8224) = *(_DWORD *)a3;
    *(_DWORD *)(v14 + 8656) = 65534;
    *(_DWORD *)(v14 + 9912) = *((_DWORD *)a3 + 2);
    *(_DWORD *)(v14 + 9908) = *(_DWORD *)a3;
    *(_WORD *)(v14 + 11258) = 522;
    *(_DWORD *)(v14 + 11260) = v14 + 11264;
    *(_DWORD *)(v14 + 0x2000) = -1;
    *(_DWORD *)(v14 + 8240) = v8;
    *(_DWORD *)(v14 + 12144) = v14;
    *(_DWORD *)(v14 + 12056) = *(_DWORD *)(v14 + 5776);
    *(_DWORD *)(v14 + 8196) = *(_DWORD *)(v15 + 40);
    *(_DWORD *)(v14 + 8200) = *(_DWORD *)(v15 + 48);
    *(_DWORD *)(v14 + 11788) = *(_DWORD *)(v15 + 56);
    *(_DWORD *)(v14 + 6156) = 0x2000;
    *(_DWORD *)(v14 + 12252) = -8192;
  }
  else
  {
    if ( v7 != 6 )
    {
      goto LABEL_11;
    }
    v16 = v14 + 0x2000;
    *(_DWORD *)(v14 + 8224) = 7680;
    *(_QWORD *)(v14 + 8240) = v14 + 0x2000;
    *(_QWORD *)(v14 + 8264) = a3[1];
    *(_QWORD *)(v14 + 8256) = *a3;
    *(_DWORD *)(v14 + 8936) = 65534;
    *(_QWORD *)(v14 + 10208) = a3[1];
    *(_QWORD *)(v14 + 10200) = *a3;
    *(_WORD *)(v14 + 12890) = 522;
    *(_QWORD *)(v14 + 12896) = v14 + 12904;
    *(_QWORD *)(v14 + 8288) = v8;
    *(_DWORD *)(v14 + 14144) = 0;
    *(_QWORD *)(v14 + 13968) = *(_QWORD *)(v14 + 5776);
    *(_QWORD *)(v14 + 8200) = *(_QWORD *)(v15 + 40);
    *(_QWORD *)(v14 + 8208) = *(_QWORD *)(v15 + 48);
    *(_QWORD *)(v14 + 13432) = *(_QWORD *)(v15 + 56);
    *(_DWORD *)(v14 + 6156) = 0x2000;
    *(_DWORD *)(v14 + 14348) = -8192;
  }
  *(_QWORD *)v14 = v16;
LABEL_11:
  KiUnstackDetachProcess((__int64)v23, 0);
  *a5 = v14;
  return (unsigned int)v13;
}
