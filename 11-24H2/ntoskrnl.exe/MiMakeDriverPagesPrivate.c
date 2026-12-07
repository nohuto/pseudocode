/*
 * XREFs of MiMakeDriverPagesPrivate
 * Callers:
 *     MiBackSingleImageWithPagefile
 *     MiLockCode
 *     MiLockDriverPageRange
 *     MiSetSystemCodeProtection
 *     MiSplitDriverPage
 *     MmProtectDriverSection
 * Callees:
 *     KeBugCheckEx
 *     MiAllocateDriverPage
 *     MiCheckSlabPage
 *     MiCopyOnWrite
 *     MiGetPfnSlabType
 *     MiLockNestedPageTable
 *     MiLockWorkingSetShared
 *     MiMakeDriverPageStayResident
 *     MiReleaseFreshPage
 *     MiReleaseFreshPageAtDpc
 *     MiUnlockPageTable
 *     MiUnlockWorkingSetShared
 *     MiUseProtectedSlabAllocatorForDriverPage
 *     MmAccessFault
 */

__int64 __fastcall MiMakeDriverPagesPrivate(__int64 a1, volatile signed __int64 *a2, unsigned __int64 a3, char a4)
{
  unsigned int v4; // r12d
  unsigned __int64 v6; // rbx
  int v7; // r10d
  int v8; // ecx
  volatile signed __int64 *v9; // rdi
  unsigned __int64 v10; // rsi
  unsigned __int64 DriverPage; // r15
  __int64 v12; // rdx
  char v13; // r14
  ULONG_PTR v14; // rbx
  __int64 v15; // rcx
  __int64 v16; // rdx
  int v17; // eax
  int v18; // r14d
  int v20; // ebp
  __int64 v21; // rbx
  __int64 v22; // rdx
  int v23; // edx
  __int64 v24; // rcx
  int v25; // [rsp+30h] [rbp-68h] BYREF
  int v26; // [rsp+34h] [rbp-64h]
  int v27; // [rsp+38h] [rbp-60h]
  volatile signed __int64 *v28; // [rsp+40h] [rbp-58h]
  __int64 v29; // [rsp+48h] [rbp-50h]
  char v33; // [rsp+B8h] [rbp+20h]

  v25 = 0;
  v4 = 0;
  v6 = a3;
  v7 = 0;
  v29 = *((_QWORD *)qword_140E30108 + (unsigned __int16)word_140E37F6E);
  if ( (a4 & 3) == 0 && (MiFlags & 0x8000) != 0 && (MiFlags & 0x4000) != 0 )
  {
    v7 = 2;
  }
  v8 = v7 | 1;
  v26 = a4 & 4;
  v9 = a2;
  if ( (a4 & 4) == 0 )
  {
    v8 = v7;
  }
  v10 = 0LL;
  v28 = 0LL;
  DriverPage = -1LL;
  v27 = v8;
  v13 = MiLockWorkingSetShared((__int64)&unk_140E37EC0);
  v33 = v13;
  while ( (unsigned __int64)v9 <= v6 )
  {
    if ( !v10 )
    {
      goto LABEL_37;
    }
    if ( ((unsigned __int16)v9 & 0xFFF) == 0 )
    {
      MiUnlockPageTable((__int64)&unk_140E37EC0, v10);
LABEL_37:
      v10 = (((unsigned __int64)v9 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL;
      MiLockNestedPageTable((__int64)&unk_140E37EC0, v10);
    }
    v14 = *v9;
    if ( !*v9 )
    {
      goto LABEL_12;
    }
    if ( (v14 & 1) != 0 )
    {
      v15 = 48 * ((v14 >> 12) & 0xFFFFFFFFFFLL) - 0x220000000000LL;
      if ( *(__int64 *)(v15 + 40) >= 0
        || (*(_QWORD *)(v15 + 40) & 0x10000000000LL) == 0 && *(__int64 *)(v15 + 8) >= 0 && *(_QWORD *)(v15 + 8)
        || (a4 & 1) != 0 && ((v14 & 0x800) != 0 || (v14 & 0x200) == 0) )
      {
        goto LABEL_12;
      }
      v20 = (*(_DWORD *)(v15 + 16) >> 5) & 0x1F;
      if ( (MiFlags & 0x8000) != 0 && (a4 & 2) != 0 && ((*(_DWORD *)(v15 + 16) >> 5) & 2) != 0 )
      {
        v4 = -1073741755;
        break;
      }
      if ( v26 && (*(_DWORD *)(a1 + 184) & 4) == 0 && (*(_DWORD *)(v15 + 32) & 0x8000000) != 0 )
      {
        ++v9;
        goto LABEL_35;
      }
      if ( DriverPage == -1LL )
      {
        goto LABEL_34;
      }
      v21 = 48 * DriverPage - 0x220000000000LL;
      if ( !(unsigned int)MiUseProtectedSlabAllocatorForDriverPage(v29, v20, &v25) )
      {
        if ( (unsigned int)MiGetPfnSlabType(v21) == 9 )
        {
          goto LABEL_45;
        }
        v23 = 5;
        goto LABEL_44;
      }
      if ( (unsigned int)MiGetPfnSlabType(v21) != 9 )
      {
        v23 = v25;
LABEL_44:
        if ( (unsigned int)MiCheckSlabPage(v21, v23, 4) )
        {
          goto LABEL_45;
        }
      }
      if ( v28 != v9 )
      {
        MiReleaseFreshPageAtDpc(v21);
        v28 = v9;
LABEL_34:
        MiUnlockPageTable((__int64)&unk_140E37EC0, v10);
        LOBYTE(v22) = v13;
        MiUnlockWorkingSetShared(&unk_140E37EC0, v22);
        DriverPage = MiAllocateDriverPage(v29, v20, 0);
        MiLockWorkingSetShared((__int64)&unk_140E37EC0);
        MiLockNestedPageTable((__int64)&unk_140E37EC0, v10);
        if ( DriverPage == -1LL )
        {
          v4 = -1073741801;
          break;
        }
        goto LABEL_35;
      }
LABEL_45:
      MiCopyOnWrite((__int64)((_QWORD)v9 << 25) >> 16, v9, DriverPage, v27, 0LL);
      v24 = 6 * DriverPage;
      DriverPage = -1LL;
      if ( (MiFlags & 0x8000) != 0 && ((*(_QWORD *)(8 * v24 - 0x220000000000LL + 40) >> 60) & 7) == 3 )
      {
        MiMakeDriverPageStayResident(a1, (__int64)&unk_140E37EC0, (__int64)((_QWORD)v9 << 25) >> 16);
      }
LABEL_12:
      v6 = a3;
      ++v9;
    }
    else
    {
      if ( (v14 & 0x400) == 0 )
      {
        goto LABEL_12;
      }
      MiUnlockPageTable((__int64)&unk_140E37EC0, v10);
      LOBYTE(v16) = v13;
      MiUnlockWorkingSetShared(&unk_140E37EC0, v16);
      v17 = MmAccessFault(0LL, (__int64)((_QWORD)v9 << 25) >> 16);
      v18 = v17;
      if ( v17 < 0 && (v9 == a2 || (a4 & 8) == 0) )
      {
        KeBugCheckEx(0x1Au, 0x101BuLL, (__int64)((_QWORD)v9 << 25) >> 16, v14, v17);
      }
      MiLockWorkingSetShared((__int64)&unk_140E37EC0);
      if ( v18 < 0 )
      {
        v10 = 0LL;
        ++v9;
      }
      else
      {
        MiLockNestedPageTable((__int64)&unk_140E37EC0, v10);
      }
      v13 = v33;
LABEL_35:
      v6 = a3;
    }
  }
  if ( v10 )
  {
    MiUnlockPageTable((__int64)&unk_140E37EC0, v10);
  }
  LOBYTE(v12) = v13;
  MiUnlockWorkingSetShared(&unk_140E37EC0, v12);
  if ( DriverPage != -1LL )
  {
    MiReleaseFreshPage(48 * DriverPage - 0x220000000000LL);
  }
  return v4;
}
