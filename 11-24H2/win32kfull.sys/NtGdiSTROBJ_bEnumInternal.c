/*
 * XREFs of ?NtGdiSTROBJ_bEnumInternal@@YAHPEAU_STROBJ@@PEAKPEAPEAU_GLYPHPOS@@H@Z
 * Callers:
 *     NtGdiSTROBJ_bEnum
 *     NtGdiSTROBJ_bEnumPositionsOnly
 * Callees:
 *     ??$GetDDIOBJ@U_STROBJ@@@UMPDOBJ@@QEAAPEAU_STROBJ@@PEAU1@@Z
 *     ??0UMPDENGCALL@UMPDOBJ@@QEAA@PEAU_GRETHREAD@@@Z
 *     ??1UMPDENGCALL@UMPDOBJ@@QEAA@XZ
 *     ?_AllocUserMem@UMPDOBJ@@AEAAPEAXKH@Z
 *     ?GreGetCurrentThread@@YAPEAU_GRETHREAD@@XZ
 *     Feature_3364588858__private_IsEnabledDeviceUsageNoInline
 *     memmove
 *     RtlCopyVolatileMemory
 *     STROBJ_bEnum
 *     STROBJ_bEnumPositionsOnly
 */

__int64 __fastcall NtGdiSTROBJ_bEnumInternal(struct _STROBJ *a1, unsigned int *a2, struct _GLYPHPOS **a3, int a4)
{
  unsigned int *v6; // r15
  struct _GRETHREAD *CurrentThread; // rax
  UMPDOBJ *v9; // rsi
  STROBJ *v10; // rax
  unsigned int v11; // eax
  unsigned int v12; // edi
  __int64 v13; // rbx
  __int64 v14; // r8
  PGLYPHPOS v15; // r9
  __int64 v16; // rdx
  __int64 v17; // rcx
  __int64 v18; // rdx
  ULONG pc; // [rsp+20h] [rbp-98h] BYREF
  void *Source; // [rsp+28h] [rbp-90h] BYREF
  PGLYPHPOS ppgpos; // [rsp+30h] [rbp-88h] BYREF
  int v23; // [rsp+38h] [rbp-80h]
  _BYTE v24[32]; // [rsp+40h] [rbp-78h] BYREF
  UMPDOBJ *v25; // [rsp+60h] [rbp-58h]

  v6 = a2;
  ppgpos = 0LL;
  pc = 0;
  CurrentThread = GreGetCurrentThread((__int64)a1, (__int64)a2);
  UMPDOBJ::UMPDENGCALL::UMPDENGCALL((UMPDOBJ::UMPDENGCALL *)v24, CurrentThread);
  v9 = v25;
  if ( v25
    && (v10 = (STROBJ *)UMPDOBJ::GetDDIOBJ<_STROBJ>((__int64)v25, (__int64)a1)) != 0LL
    && (!a4 ? (v11 = STROBJ_bEnum(v10, &pc, &ppgpos)) : (v11 = STROBJ_bEnumPositionsOnly(v10, &pc, &ppgpos)),
        (v12 = v11, v11 != -1) && (v13 = pc, pc <= 0x1A0AAA) && (Source = UMPDOBJ::_AllocUserMem(v9, 24 * pc, 0)) != 0LL) )
  {
    if ( (unsigned int)Feature_3364588858__private_IsEnabledDeviceUsageNoInline() )
    {
      v14 = 0LL;
      v15 = ppgpos;
      while ( 1 )
      {
        v23 = v14;
        if ( (unsigned int)v14 >= (unsigned int)v13 )
        {
          break;
        }
        v16 = 3 * v14;
        *((_DWORD *)Source + 2 * v16) = v15[v14].hg;
        *((_QWORD *)Source + v16 + 1) = 0LL;
        *((_QWORD *)Source + v16 + 2) = v15[v14].ptl;
        v14 = (unsigned int)(v14 + 1);
      }
    }
    else
    {
      memmove(Source, ppgpos, 24 * v13);
    }
    if ( (unsigned __int64)a3 >= MmUserProbeAddress )
    {
      a3 = (struct _GLYPHPOS **)MmUserProbeAddress;
    }
    RtlCopyVolatileMemory(a3, &Source, 8uLL);
    if ( (unsigned __int64)v6 >= MmUserProbeAddress )
    {
      v6 = (unsigned int *)MmUserProbeAddress;
    }
    *v6 = v13;
    if ( !(unsigned int)Feature_3364588858__private_IsEnabledDeviceUsageNoInline() && (_DWORD)v13 )
    {
      v17 = 0LL;
      v18 = (unsigned int)v13;
      do
      {
        *(_QWORD *)((char *)Source + v17 + 8) = 0LL;
        v17 += 24LL;
        --v18;
      }
      while ( v18 );
    }
    UMPDOBJ::UMPDENGCALL::~UMPDENGCALL((UMPDOBJ::UMPDENGCALL *)v24);
    return v12;
  }
  else
  {
    UMPDOBJ::UMPDENGCALL::~UMPDENGCALL((UMPDOBJ::UMPDENGCALL *)v24);
    return 0xFFFFFFFFLL;
  }
}
