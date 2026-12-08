/*
 * XREFs of RtlpWalkFrameChain
 * Callers:
 *     RtlWalkFrameChain
 * Callees:
 *     __security_check_cookie
 *     _alloca_probe
 *     RtlInitializeExtendedContext2
 *     RtlpCaptureContext2
 *     RtlpGetEntireXStateAreaLength2
 *     RtlpGetStackLimits
 *     RtlpLookupFunctionEntryForStackWalks
 *     RtlpRemoveArchDisallowedXStateFeatures
 *     RtlpValidateContextFlags2
 *     RtlpxVirtualUnwind
 *     ZwQueryVirtualMemory
 */

__int64 __fastcall RtlpWalkFrameChain(__int64 a1, unsigned int a2, __int64 a3, unsigned int a4)
{
  unsigned int v6; // ebx
  void (*v7)(void); // rcx
  ULONG64 v8; // rdi
  int v9; // esi
  __int64 v10; // r14
  int v11; // eax
  char v12; // r11
  __int64 v13; // r8
  int v14; // ebx
  unsigned __int64 v15; // rcx
  unsigned __int64 v16; // rcx
  void *v17; // rsp
  void *v18; // rsp
  unsigned int v19; // edi
  _CONTEXT_EX *v20; // rsi
  __int64 Offset; // rcx
  __int64 v22; // r14
  int v23; // eax
  __int64 v24; // r8
  char *v25; // r9
  __int64 v26; // r10
  unsigned int v27; // edx
  unsigned int i; // ecx
  __int64 v29; // rax
  char v31[4]; // [rsp+60h] [rbp+0h] BYREF
  int v32; // [rsp+64h] [rbp+4h]
  int v33; // [rsp+68h] [rbp+8h]
  int VirtualMemory; // [rsp+6Ch] [rbp+Ch]
  unsigned __int64 v35; // [rsp+70h] [rbp+10h] BYREF
  unsigned int v36; // [rsp+78h] [rbp+18h]
  int v37; // [rsp+7Ch] [rbp+1Ch]
  unsigned __int64 v38; // [rsp+80h] [rbp+20h] BYREF
  unsigned __int64 v39; // [rsp+88h] [rbp+28h] BYREF
  PCONTEXT_EX ContextEx; // [rsp+90h] [rbp+30h] BYREF
  __int64 v41; // [rsp+98h] [rbp+38h] BYREF
  __int64 v42; // [rsp+A0h] [rbp+40h] BYREF
  char *v43; // [rsp+A8h] [rbp+48h]
  __int64 v44; // [rsp+B0h] [rbp+50h]
  __int128 v45; // [rsp+B8h] [rbp+58h] BYREF
  __int64 v46; // [rsp+C8h] [rbp+68h]
  __int128 v47; // [rsp+D0h] [rbp+70h] BYREF
  __int64 v48; // [rsp+E0h] [rbp+80h]
  _OWORD MemoryInformation[2]; // [rsp+F0h] [rbp+90h] BYREF
  __int128 v50; // [rsp+110h] [rbp+B0h]
  char *retaddr; // [rsp+158h] [rbp+F8h]

  v44 = a1;
  ContextEx = 0LL;
  v6 = 0;
  v41 = 0LL;
  v42 = 0LL;
  v39 = 0LL;
  v38 = 0LL;
  memset(MemoryInformation, 0, sizeof(MemoryInformation));
  v50 = 0LL;
  v7 = RtlRaiseExceptionForReturnAddressHijack;
  if ( ((LdrSystemDllInitBlock.MitigationOptionsMap.Map[1] >> 60) & 3) != 1 )
  {
    v7 = 0LL;
  }
  v43 = (char *)v7;
  v8 = v7 != 0LL ? 0x800 : 0;
  v9 = v7 != 0LL ? 1048651 : 1048587;
  v10 = (unsigned int)v8;
  LODWORD(v35) = 0;
  if ( (int)RtlpValidateContextFlags2(v9, (int *)&v35, &SharedUserData.XState.EnabledFeatures) >= 0 )
  {
    v11 = 1264;
    v12 = v35;
    if ( (v35 & 2) != 0 )
    {
      v13 = 2147353560LL;
      if ( (SharedUserData.XState.ControlFlags & 2) != 0 )
      {
        v35 = v8 & (SharedUserData.XState.EnabledFeatures | SharedUserData.XState.EnabledUserVisibleSupervisorFeatures | 0x8000000000000000uLL);
        RtlpRemoveArchDisallowedXStateFeatures(v9, &v35);
        v10 = v35;
      }
      v11 = RtlpGetEntireXStateAreaLength2(v10, v13) + 800;
    }
    v14 = v11 + 32;
    if ( (v12 & 4) == 0 )
    {
      v14 = v11;
    }
    v6 = v14 + 15;
  }
  v15 = v6 + 15LL;
  if ( v15 <= v6 )
  {
    v15 = 0xFFFFFFFFFFFFFF0LL;
  }
  v16 = v15 & 0xFFFFFFFFFFFFFFF0uLL;
  v17 = alloca(v16);
  v18 = alloca(v16);
  RtlInitializeExtendedContext2((PCONTEXT)v31, v9, &ContextEx, v8);
  RtlpCaptureContext2((__int64)v31);
  v31[0] = 0;
  if ( RtlpGetStackLimits(&v38, (void **)&v39) )
  {
    v19 = 0;
    v47 = xmmword_1801EC440;
    v48 = qword_1801EC450;
    while ( 1 )
    {
      if ( (BYTE8(MemoryInformation[0]) & 7) != 0
        || *((_QWORD *)&MemoryInformation[0] + 1) < v38
        || *((_QWORD *)&MemoryInformation[0] + 1) >= v39 )
      {
        return v19;
      }
      v20 = (_CONTEXT_EX *)RtlpLookupFunctionEntryForStackWalks(retaddr, (__int64)&v47);
      if ( v20 )
      {
        VirtualMemory = 0;
        Offset = (unsigned int)v20->Legacy.Offset;
        v22 = *((_QWORD *)&v47 + 1);
        if ( !*(_WORD *)(Offset + *((_QWORD *)&v47 + 1) + 1) && (*(_BYTE *)(Offset + *((_QWORD *)&v47 + 1)) & 0x20) == 0 )
        {
          VirtualMemory = ZwQueryVirtualMemory(
                            (HANDLE)0xFFFFFFFFFFFFFFFFLL,
                            retaddr,
                            MemoryBasicInformation,
                            MemoryInformation,
                            0x30uLL,
                            0LL);
          if ( VirtualMemory < 0 )
          {
            return v19;
          }
          if ( (BYTE4(v50) & 0x40) != 0 )
          {
            VirtualMemory = -1073741823;
            return v19;
          }
        }
      }
      else
      {
        v22 = *((_QWORD *)&v47 + 1);
        if ( !*((_QWORD *)&v47 + 1) )
        {
          return v19;
        }
      }
      v45 = 0LL;
      v46 = 0LL;
      v33 = 0;
      v23 = RtlpValidateContextFlags2((int)ContextEx, 0LL, &SharedUserData.XState.EnabledFeatures);
      v33 = v23;
      if ( v23 >= 0 && ((unsigned int)ContextEx & 0x100000) == 0 )
      {
        break;
      }
      if ( v23 == -1073741811 )
      {
        goto LABEL_42;
      }
      if ( v23 < 0 )
      {
        LODWORD(ContextEx) = 1048587;
        goto LABEL_31;
      }
LABEL_24:
      if ( ((unsigned int)ContextEx & 0x100040) == 0x100040
        && (SLODWORD(STACK[0x530]) > SLODWORD(STACK[0x540])
         || LODWORD(STACK[0x534]) + LODWORD(STACK[0x530]) < LODWORD(STACK[0x544]) + LODWORD(STACK[0x540])
         || LODWORD(STACK[0x534]) < 0x530
         || LODWORD(STACK[0x53C]) != 1232
         || LODWORD(STACK[0x544]) < 0x40
         || &v31[SLODWORD(STACK[0x538]) + 1232] != v31) )
      {
        LODWORD(ContextEx) = (unsigned int)ContextEx & 0xFFFFFFBF;
      }
LABEL_31:
      v46 = 0LL;
      *(_QWORD *)&v45 = &v38;
      *((_QWORD *)&v45 + 1) = &v39;
      VirtualMemory = RtlpxVirtualUnwind(0, v22, retaddr, v20, (PCONTEXT)v31, v31, &v42, &v41, 0LL, (__int64)&v45, 0);
      if ( VirtualMemory < 0 )
      {
        return v19;
      }
      if ( !v19 || !v43 || retaddr != v43 )
      {
        goto LABEL_34;
      }
      v36 = 0;
      v32 = 0;
      if ( ((LOWORD(SharedUserData.XState.EnabledUserVisibleSupervisorFeatures) | LOWORD(SharedUserData.XState.EnabledFeatures)) & 0x800) == 0 )
      {
        goto LABEL_74;
      }
      if ( (SharedUserData.XState.ControlFlags & 0xFFFFFFF8) != 0 )
      {
        goto LABEL_74;
      }
      v24 = ContextEx->XState.Offset;
      if ( ContextEx->All.Offset > (int)v24 )
      {
        goto LABEL_74;
      }
      if ( (signed int)(ContextEx->All.Length + ContextEx->All.Offset) < (signed int)(v24 + ContextEx->XState.Length) )
      {
        goto LABEL_74;
      }
      v25 = (char *)ContextEx + v24;
      if ( !(PCONTEXT_EX)((char *)ContextEx + v24) )
      {
        goto LABEL_74;
      }
      if ( (SharedUserData.XState.ControlFlags & 2) != 0 )
      {
        v26 = *((_QWORD *)v25 + 1);
        if ( (v26 & 0x800) != 0 )
        {
          v27 = 576;
          v32 = 576;
          for ( i = 2; ; ++i )
          {
            v36 = i;
            if ( i >= 0xB )
            {
              break;
            }
            if ( ((1LL << i) & v26) != 0 )
            {
              if ( ((1LL << i) & SharedUserData.XState.AlignedFeatures) != 0 )
              {
                v27 = (v27 + 63) & 0xFFFFFFC0;
                v32 = v27;
              }
              v27 += SharedUserData.XState.AllFeatures[i];
              v32 = v27;
            }
          }
          if ( (SharedUserData.XState.AlignedFeatures & 0x800) != 0 )
          {
            v27 = (v27 + 63) & 0xFFFFFFC0;
            v32 = v27;
          }
          v29 = (__int64)&v25[v27 - 504];
        }
        else
        {
LABEL_74:
          v29 = 8LL;
        }
        retaddr = *(char **)(*(_QWORD *)v29 - 8LL);
        goto LABEL_34;
      }
      retaddr = *(char **)(*(_QWORD *)&v25[SharedUserData.XState.Features[11].Offset - 504] - 8LL);
LABEL_34:
      if ( retaddr )
      {
        if ( v19 >= a4 )
        {
          *(_QWORD *)(v44 + 8LL * (v19 - a4)) = retaddr;
        }
        v37 = ++v19;
        if ( v19 < a2 )
        {
          continue;
        }
      }
      return v19;
    }
    v33 = -1073741811;
LABEL_42:
    LODWORD(ContextEx) = (unsigned int)ContextEx | 0x100000;
    LODWORD(ContextEx) = (unsigned int)ContextEx & 0xF810001F;
    v33 = 0;
    goto LABEL_24;
  }
  return 0LL;
}
