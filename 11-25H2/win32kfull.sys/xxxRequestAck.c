/*
 * XREFs of ?xxxRequestAck@@YAKPEAKPEA_JPEAUtagDDECONV@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?AddPublicObject@@YAHIPEAXK@Z
 *     ?AnticipatePost@@YAPEAXPEAUtagDDECONV@@P6AKPEAKPEA_J0@ZPEAX4PEAUtagINTDDEINFO@@K@Z
 *     ?Createpxs@@YAPEAUtagXSTATE@@P6AKPEAKPEA_JPEAUtagDDECONV@@@ZPEAX4PEAUtagINTDDEINFO@@K@Z
 *     ?FreeListAdd@@YAHPEAUtagDDECONV@@PEAXK@Z
 *     ?GiveObject@@YAHIPEAXK@Z
 *     ?IsObjectPublic@@YAPEAUtagPUBOBJ@@PEAX@Z
 *     ?PopState@@YAXPEAUtagDDECONV@@@Z
 *     ?xxxAdviseData@@YAKPEAKPEA_JPEAUtagDDECONV@@@Z
 *     ?xxxCopyAckIn@@YAKPEAKPEA_JPEAUtagDDECONV@@PEAPEAUtagINTDDEINFO@@@Z
 *     ?xxxCopyDdeIn@@YAKPEAXPEAKPEAPEAXPEAPEAUtagINTDDEINFO@@@Z
 *     ?xxxUnexpectedServerPost@@YAKPEAKPEA_JPEAUtagDDECONV@@@Z
 *     Feature_3758597435__private_IsEnabledDeviceUsageNoInline
 *     HMValidateHandleNoSecure
 *     xxxClientGetDDEFlags
 */

__int64 __fastcall xxxRequestAck(unsigned int *a1, __int64 *a2, struct tagDDECONV *a3)
{
  unsigned int v3; // ebx
  unsigned int v5; // r8d
  unsigned int v8; // r8d
  __int64 v10; // rcx
  __int64 v11; // r14
  int DDEFlags; // eax
  __int16 v13; // si
  BOOL v14; // ecx
  unsigned int v15; // esi
  BOOL v16; // ecx
  struct tagINTDDEINFO *v17; // r15
  __int16 v18; // ax
  int v19; // eax
  unsigned int v20; // r14d
  unsigned int v21; // r14d
  int v22; // eax
  void *v23; // rax
  struct tagXSTATE *v24; // rax
  struct tagXSTATE *v25; // rdx
  unsigned int v26; // esi
  BOOL v27; // ecx
  struct tagINTDDEINFO *v28; // [rsp+30h] [rbp-10h] BYREF
  void *v29; // [rsp+38h] [rbp-8h] BYREF
  unsigned int v30; // [rsp+80h] [rbp+40h] BYREF
  int v31; // [rsp+98h] [rbp+58h]

  v3 = 0;
  v5 = *a1;
  v28 = 0LL;
  v29 = 0LL;
  v8 = v5 - 996;
  if ( v8 )
  {
    if ( v8 != 1 )
    {
      return xxxUnexpectedServerPost(a1, a2, a3);
    }
    v10 = *a2;
    v11 = *((_QWORD *)a3 + 7);
    v30 = 131;
    DDEFlags = xxxClientGetDDEFlags(v10, 131LL);
    v13 = DDEFlags;
    v31 = DDEFlags;
    if ( (unsigned int)Feature_3758597435__private_IsEnabledDeviceUsageNoInline() )
    {
      v14 = HMValidateHandleNoSecure(*(_QWORD *)a3, 10) == (_QWORD)a3;
    }
    else
    {
      v14 = (*(_BYTE *)(_HMPheFromObject((__int64)a3) + 25) & 1) == 0;
    }
    if ( !v14 || *((_QWORD *)a3 + 7) != v11 )
    {
      return 3LL;
    }
    if ( (v13 & 0x1000) == 0 )
    {
      return xxxAdviseData(a1, a2, a3);
    }
    v15 = xxxCopyDdeIn(*a2, &v30, &v29, &v28);
    if ( (unsigned int)Feature_3758597435__private_IsEnabledDeviceUsageNoInline() )
    {
      v16 = HMValidateHandleNoSecure(*(_QWORD *)a3, 10) == (_QWORD)a3;
    }
    else
    {
      v16 = (*(_BYTE *)(_HMPheFromObject((__int64)a3) + 25) & 1) == 0;
    }
    if ( v16 && *((_QWORD *)a3 + 7) == v11 )
    {
      if ( v15 == 2 )
      {
        v17 = v28;
        v18 = *((_WORD *)v28 + 36);
        if ( (v18 & 0xA000) == 0 )
        {
          *((_WORD *)v28 + 36) = v18 | 0x2000;
        }
        if ( (v31 & 0x2000) != 0 )
        {
          if ( IsObjectPublic(*((void **)v17 + 6), 0x2000LL) )
          {
            Win32FreePool(v17);
            return 3LL;
          }
          v19 = GiveObject(
                  *((unsigned __int16 *)v17 + 37),
                  *((_QWORD *)v17 + 6),
                  *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(*((_QWORD *)a3 + 6) + 16LL) + 464LL) + 56LL));
          v20 = v30;
          if ( v19 )
          {
            v20 = v30 | 0x4000;
          }
          v21 = v20 | 0x400;
        }
        else
        {
          v22 = AddPublicObject(
                  *((unsigned __int16 *)v17 + 37),
                  *((void **)v17 + 6),
                  *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(*((_QWORD *)a3 + 5) + 16LL) + 464LL) + 56LL));
          v21 = v30;
          if ( v22 )
          {
            v21 = v30 | 0x2000;
          }
        }
        *a1 |= 0x80000000;
        if ( (v31 & 0x8000) != 0 )
        {
          v23 = AnticipatePost(
                  *((struct tagDDECONV **)a3 + 4),
                  (unsigned int (*)(unsigned int *, __int64 *, struct tagDDECONV *))xxxAdviseDataAck,
                  0LL,
                  v29,
                  v17,
                  v21);
        }
        else
        {
          FreeListAdd(a3, v29, v21 & 0xFFFFFFFE);
          v24 = Createpxs(0LL, 0LL, 0LL, v17, v21 | 0x200);
          v25 = v24;
          if ( v24 )
          {
            v23 = *(void **)v24;
            *((_QWORD *)v25 + 2) = *(_QWORD *)(*((_QWORD *)a3 + 6) + 16LL);
          }
          else
          {
            v23 = 0LL;
          }
        }
        *a2 = (__int64)v23;
        if ( v23 )
        {
          PopState(a3);
        }
        else
        {
          return 3;
        }
      }
    }
    else
    {
      v15 = 3;
      if ( v28 )
      {
        Win32FreePool(v28);
      }
    }
    return v15;
  }
  else
  {
    v26 = xxxCopyAckIn(a1, a2, a3, &v28);
    if ( (unsigned int)Feature_3758597435__private_IsEnabledDeviceUsageNoInline() )
    {
      v27 = HMValidateHandleNoSecure(*(_QWORD *)a3, 10) == (_QWORD)a3;
    }
    else
    {
      v27 = (*(_BYTE *)(_HMPheFromObject((__int64)a3) + 25) & 1) == 0;
    }
    if ( v27 && (v3 = v26, v26 == 2) )
    {
      PopState(a3);
      return 2LL;
    }
    else
    {
      return v3;
    }
  }
}
