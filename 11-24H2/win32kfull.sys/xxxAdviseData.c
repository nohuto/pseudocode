/*
 * XREFs of ?xxxAdviseData@@YAKPEAKPEA_JPEAUtagDDECONV@@@Z
 * Callers:
 *     ?xxxRequestAck@@YAKPEAKPEA_JPEAUtagDDECONV@@@Z
 *     ?xxxUnexpectedServerPost@@YAKPEAKPEA_JPEAUtagDDECONV@@@Z
 * Callees:
 *     ?AddPublicObject@@YAHIPEAXK@Z
 *     ?AnticipatePost@@YAPEAXPEAUtagDDECONV@@P6AKPEAKPEA_J0@ZPEAX4PEAUtagINTDDEINFO@@K@Z
 *     ?Createpxs@@YAPEAUtagXSTATE@@P6AKPEAKPEA_JPEAUtagDDECONV@@@ZPEAX4PEAUtagINTDDEINFO@@K@Z
 *     ?GiveObject@@YAHIPEAXK@Z
 *     ?IsObjectPublic@@YAPEAUtagPUBOBJ@@PEAX@Z
 *     ?xxxCopyDdeIn@@YAKPEAXPEAKPEAPEAXPEAPEAUtagINTDDEINFO@@@Z
 *     Feature_3758597435__private_IsEnabledDeviceUsageNoInline
 *     HMValidateHandleNoSecure
 *     xxxClientFreeDDEHandle
 */

__int64 __fastcall xxxAdviseData(unsigned int *a1, __int64 *a2, struct tagDDECONV *a3)
{
  unsigned int v6; // ebx
  __int64 v7; // rdx
  _BOOL8 v8; // rcx
  struct tagINTDDEINFO *v9; // rsi
  __int16 v10; // ax
  int v12; // eax
  unsigned int v13; // edi
  unsigned int v14; // edi
  int v15; // eax
  void *v16; // rax
  __int64 v17; // rdx
  _BOOL8 v18; // rcx
  struct tagXSTATE *v19; // rax
  struct tagINTDDEINFO *v20; // [rsp+30h] [rbp-10h] BYREF
  void *v21; // [rsp+38h] [rbp-8h] BYREF
  unsigned int v22; // [rsp+88h] [rbp+48h] BYREF

  v22 = 131;
  v20 = 0LL;
  v21 = 0LL;
  v6 = xxxCopyDdeIn(*a2, &v22, &v21, &v20);
  if ( (unsigned int)Feature_3758597435__private_IsEnabledDeviceUsageNoInline() )
  {
    LOBYTE(v7) = 10;
    v8 = HMValidateHandleNoSecure(*(_QWORD *)a3, v7) == (_QWORD)a3;
  }
  else
  {
    LODWORD(v8) = (*(_BYTE *)(_HMPheFromObject((__int64)a3) + 25) & 1) == 0;
  }
  if ( !v8 )
  {
    v6 = 3;
    if ( v20 )
    {
      Win32FreePool(v20);
    }
    return v6;
  }
  if ( v6 == 2 )
  {
    v9 = v20;
    v10 = *((_WORD *)v20 + 36);
    if ( (v10 & 0xA000) == 0 )
    {
      v10 |= 0x2000u;
      *((_WORD *)v20 + 36) = v10;
    }
    if ( (v10 & 0x2000) != 0 )
    {
      if ( IsObjectPublic(*((void **)v9 + 6)) )
      {
        Win32FreePool(v9);
        return 3LL;
      }
      v12 = GiveObject(
              *((unsigned __int16 *)v9 + 37),
              *((_QWORD *)v9 + 6),
              *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(*((_QWORD *)a3 + 6) + 16LL) + 464LL) + 56LL));
      v13 = v22;
      if ( v12 )
      {
        v13 = v22 | 0x4000;
      }
      v14 = v13 | 0x400;
    }
    else
    {
      v15 = AddPublicObject(
              *((unsigned __int16 *)v9 + 37),
              *((void **)v9 + 6),
              *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(*((_QWORD *)a3 + 5) + 16LL) + 464LL) + 56LL));
      v14 = v22;
      if ( v15 )
      {
        v14 = v22 | 0x2000;
      }
    }
    *a1 |= 0x80000000;
    if ( *((__int16 *)v9 + 36) >= 0 )
    {
      xxxClientFreeDDEHandle((__int64)v21, v14 & 0xFFFFFFFE);
      if ( (unsigned int)Feature_3758597435__private_IsEnabledDeviceUsageNoInline() )
      {
        LOBYTE(v17) = 10;
        v18 = HMValidateHandleNoSecure(*(_QWORD *)a3, v17) == (_QWORD)a3;
      }
      else
      {
        LODWORD(v18) = (*(_BYTE *)(_HMPheFromObject((__int64)a3) + 25) & 1) == 0;
      }
      if ( !v18 )
      {
        *a2 = 0LL;
        return 3;
      }
      v19 = Createpxs(0LL, 0LL, 0LL, v9, v14 | 0x200);
      if ( v19 )
      {
        *((_QWORD *)v19 + 2) = *(_QWORD *)(*((_QWORD *)a3 + 6) + 16LL);
        v16 = *(void **)v19;
      }
      else
      {
        v16 = 0LL;
      }
    }
    else
    {
      v16 = AnticipatePost(
              *((struct tagDDECONV **)a3 + 4),
              (unsigned int (*)(unsigned int *, __int64 *, struct tagDDECONV *))xxxAdviseDataAck,
              0LL,
              v21,
              v9,
              v14);
    }
    *a2 = (__int64)v16;
    if ( !v16 )
    {
      return 3;
    }
  }
  return v6;
}
