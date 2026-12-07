/*
 * XREFs of ?ShouldYieldInputQueue@@YA_NPEAUtagTHREADINFO@@@Z
 * Callers:
 *     ?xxxGetNextSysMsg@@YAPEAUtagQMSG@@PEAUtagTHREADINFO@@PEAU1@1@Z
 * Callees:
 *     ?StrugglingInputQueue@Mouse@InputTraceLogging@@SAXPEBUtagQ@@@Z
 *     Feature_YieldInputQueue3__private_IsEnabledDeviceUsageNoInline
 */

char __fastcall ShouldYieldInputQueue(struct tagTHREADINFO *a1)
{
  __int64 v2; // rcx
  char v3; // bp
  __int64 *v4; // rdi
  char v5; // dl
  int v6; // eax
  bool v7; // zf
  __int64 v8; // rdx
  unsigned int v9; // ecx
  __int64 v10; // rax
  char v11; // dl
  __int64 *v12; // rcx
  int v13; // eax
  int v14; // edx

  v2 = *((_QWORD *)a1 + 59);
  v3 = 0;
  if ( (*(_DWORD *)(v2 + 500) & 0x1000) != 0 )
  {
    v4 = *(__int64 **)(v2 + 40);
    v5 = 0;
    while ( v4 )
    {
      if ( (*((_DWORD *)v4 + 25) & 0x10000000) != 0 )
      {
        return 0;
      }
      v6 = *((_DWORD *)v4 + 6);
      if ( v6 == 512 )
      {
        v7 = (*(_DWORD *)(*((_QWORD *)a1 + 59) + 584LL) & 1) == 0;
      }
      else
      {
        if ( v6 != 255 )
        {
          goto LABEL_27;
        }
        v7 = (*(_DWORD *)(*((_QWORD *)a1 + 59) + 584LL) & 2) == 0;
      }
      if ( v7 )
      {
LABEL_27:
        v3 = 0;
        *(_DWORD *)(*((_QWORD *)a1 + 59) + 500LL) &= ~0x1000u;
        return v3;
      }
      if ( !v5 )
      {
        if ( (unsigned int)Feature_YieldInputQueue3__private_IsEnabledDeviceUsageNoInline() )
        {
          v8 = *((_QWORD *)a1 + 59);
          if ( (*(_DWORD *)(v8 + 500) & 0x2000) != 0 )
          {
            v3 = 1;
          }
          v9 = *(_DWORD *)(v8 + 500) | 0x2000;
          if ( (*(_DWORD *)(v8 + 500) & 0x2000) != 0 )
          {
            v9 = *(_DWORD *)(v8 + 500) & 0xFFFFEFFF;
          }
          *(_DWORD *)(v8 + 500) = v9;
        }
        else
        {
          if ( !*(_WORD *)(*((_QWORD *)a1 + 59) + 588LL) )
          {
            *(LARGE_INTEGER *)(*((_QWORD *)a1 + 59) + 592LL) = KeQueryPerformanceCounter(0LL);
          }
          ++*(_WORD *)(*((_QWORD *)a1 + 59) + 588LL);
          InputTraceLogging::Mouse::StrugglingInputQueue(*((const struct tagQ **)a1 + 59));
        }
        v5 = 1;
      }
      if ( !v3 )
      {
        *((_DWORD *)v4 + 25) |= 0x10000000u;
        if ( *((_DWORD *)v4 + 6) == 512 )
        {
          *(_DWORD *)(*((_QWORD *)a1 + 59) + 584LL) |= 1u;
        }
        if ( *((_DWORD *)v4 + 6) == 255 )
        {
          *(_DWORD *)(*((_QWORD *)a1 + 59) + 584LL) |= 2u;
        }
      }
      v4 = (__int64 *)*v4;
    }
  }
  else
  {
    v10 = *((_QWORD *)a1 + 172);
    if ( (v10 & 0x2000) == 0 && (v10 & 0x2000000000LL) == 0 )
    {
      *(_DWORD *)(v2 + 584) = 0;
      v11 = 0;
      *(_DWORD *)(*((_QWORD *)a1 + 59) + 500LL) &= ~0x2000u;
      *(_WORD *)(*((_QWORD *)a1 + 59) + 588LL) = 0;
      *(_WORD *)(*((_QWORD *)a1 + 59) + 590LL) = 0;
      *(_QWORD *)(*((_QWORD *)a1 + 59) + 592LL) = 0LL;
      v12 = *(__int64 **)(v2 + 40);
      while ( v12 )
      {
        v13 = *((_DWORD *)v12 + 25);
        if ( (v13 & 0x10000000) != 0 )
        {
          return v3;
        }
        v14 = *((_DWORD *)v12 + 6);
        if ( v14 != 512 && v14 != 255 )
        {
          return v3;
        }
        *((_DWORD *)v12 + 25) = v13 | 0x10000000;
        if ( v14 == 512 )
        {
          *(_DWORD *)(*((_QWORD *)a1 + 59) + 584LL) |= 1u;
        }
        if ( *((_DWORD *)v12 + 6) == 255 )
        {
          *(_DWORD *)(*((_QWORD *)a1 + 59) + 584LL) |= 2u;
        }
        v12 = (__int64 *)*v12;
        v11 = 1;
      }
      if ( v11 )
      {
        *(_DWORD *)(*((_QWORD *)a1 + 59) + 500LL) |= 0x1000u;
      }
    }
  }
  return v3;
}
