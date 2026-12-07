/*
 * XREFs of DisplayPPMFlags
 * Callers:
 *     ProcLibGlobalInit
 * Callees:
 *     WPP_RECORDER_SF_
 *     WPP_RECORDER_SF_s
 */

void __fastcall DisplayPPMFlags(__int64 a1, UCHAR a2)
{
  const char *v4; // rdi
  const char *v5; // rax
  const char *v6; // rax
  const char *v7; // rax
  const char *v8; // rax
  const char *v9; // rax
  const char *v10; // rax
  const char *v11; // rax
  const char *v12; // rax
  const char *v13; // rax
  const char *v14; // rax
  const char *v15; // rax
  const char *v16; // rax
  const char *v17; // rax
  const char *v18; // rax
  const char *v19; // rax
  const char *v20; // rax
  const char *v21; // rax
  const char *v22; // rax
  const char *v23; // rax
  const char *v24; // rax
  const char *v25; // rax
  const char *v26; // rax
  const char *v27; // rax
  const char *v28; // rax
  const char *v29; // rax
  const char *v30; // rax
  const char *v31; // rax
  const char *v32; // rax
  const char *v33; // rax
  const char *v34; // rax
  const char *v35; // rax
  const char *v36; // rax
  const char *v37; // rax

  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    if ( a2 < 5u || WPP_GLOBAL_Control->AutoLogVerboseEnabled )
    {
      WPP_RECORDER_SF_(
        WPP_GLOBAL_Control->AutoLogContext,
        a2,
        (ULONG)2,
        0x3Fu,
        (LPGUID)&WPP_c6064094ced332a4201bf8f4f3337742_Traceguids);
    }
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      v4 = "En";
      if ( a2 < 5u || WPP_GLOBAL_Control->AutoLogVerboseEnabled )
      {
        v5 = "En";
        if ( (a1 & 1) == 0 )
        {
          v5 = "Dis";
        }
        WPP_RECORDER_SF_s(
          WPP_GLOBAL_Control->AutoLogContext,
          a2,
          (ULONG)2,
          0x40u,
          (GUID *)&WPP_c6064094ced332a4201bf8f4f3337742_Traceguids,
          v5);
      }
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        if ( a2 < 5u || WPP_GLOBAL_Control->AutoLogVerboseEnabled )
        {
          v6 = "En";
          if ( (a1 & 2) == 0 )
          {
            v6 = "Dis";
          }
          WPP_RECORDER_SF_s(
            WPP_GLOBAL_Control->AutoLogContext,
            a2,
            (ULONG)2,
            0x41u,
            (GUID *)&WPP_c6064094ced332a4201bf8f4f3337742_Traceguids,
            v6);
        }
        if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          if ( a2 < 5u || WPP_GLOBAL_Control->AutoLogVerboseEnabled )
          {
            v7 = "En";
            if ( (a1 & 4) == 0 )
            {
              v7 = "Dis";
            }
            WPP_RECORDER_SF_s(
              WPP_GLOBAL_Control->AutoLogContext,
              a2,
              (ULONG)2,
              0x42u,
              (GUID *)&WPP_c6064094ced332a4201bf8f4f3337742_Traceguids,
              v7);
          }
          if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
          {
            if ( a2 < 5u || WPP_GLOBAL_Control->AutoLogVerboseEnabled )
            {
              v8 = "En";
              if ( (a1 & 0x100000) == 0 )
              {
                v8 = "Dis";
              }
              WPP_RECORDER_SF_s(
                WPP_GLOBAL_Control->AutoLogContext,
                a2,
                (ULONG)2,
                0x43u,
                (GUID *)&WPP_c6064094ced332a4201bf8f4f3337742_Traceguids,
                v8);
            }
            if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
            {
              if ( a2 < 5u || WPP_GLOBAL_Control->AutoLogVerboseEnabled )
              {
                v9 = "En";
                if ( (a1 & 0x200000) == 0 )
                {
                  v9 = "Dis";
                }
                WPP_RECORDER_SF_s(
                  WPP_GLOBAL_Control->AutoLogContext,
                  a2,
                  (ULONG)2,
                  0x44u,
                  (GUID *)&WPP_c6064094ced332a4201bf8f4f3337742_Traceguids,
                  v9);
              }
              if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
              {
                if ( a2 < 5u || WPP_GLOBAL_Control->AutoLogVerboseEnabled )
                {
                  WPP_RECORDER_SF_(
                    WPP_GLOBAL_Control->AutoLogContext,
                    a2,
                    (ULONG)2,
                    0x45u,
                    (LPGUID)&WPP_c6064094ced332a4201bf8f4f3337742_Traceguids);
                }
                if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
                {
                  if ( a2 < 5u || WPP_GLOBAL_Control->AutoLogVerboseEnabled )
                  {
                    WPP_RECORDER_SF_(
                      WPP_GLOBAL_Control->AutoLogContext,
                      a2,
                      (ULONG)2,
                      0x46u,
                      (LPGUID)&WPP_c6064094ced332a4201bf8f4f3337742_Traceguids);
                  }
                  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
                  {
                    if ( a2 < 5u || WPP_GLOBAL_Control->AutoLogVerboseEnabled )
                    {
                      v10 = "En";
                      if ( (a1 & 0x10) == 0 )
                      {
                        v10 = "Dis";
                      }
                      WPP_RECORDER_SF_s(
                        WPP_GLOBAL_Control->AutoLogContext,
                        a2,
                        (ULONG)2,
                        0x47u,
                        (GUID *)&WPP_c6064094ced332a4201bf8f4f3337742_Traceguids,
                        v10);
                    }
                    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
                    {
                      if ( a2 < 5u || WPP_GLOBAL_Control->AutoLogVerboseEnabled )
                      {
                        v11 = "En";
                        if ( (a1 & 0x20) == 0 )
                        {
                          v11 = "Dis";
                        }
                        WPP_RECORDER_SF_s(
                          WPP_GLOBAL_Control->AutoLogContext,
                          a2,
                          (ULONG)2,
                          0x48u,
                          (GUID *)&WPP_c6064094ced332a4201bf8f4f3337742_Traceguids,
                          v11);
                      }
                      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
                      {
                        if ( a2 < 5u || WPP_GLOBAL_Control->AutoLogVerboseEnabled )
                        {
                          v12 = "En";
                          if ( (a1 & 0x40) == 0 )
                          {
                            v12 = "Dis";
                          }
                          WPP_RECORDER_SF_s(
                            WPP_GLOBAL_Control->AutoLogContext,
                            a2,
                            (ULONG)2,
                            0x49u,
                            (GUID *)&WPP_c6064094ced332a4201bf8f4f3337742_Traceguids,
                            v12);
                        }
                        if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
                        {
                          if ( a2 < 5u || WPP_GLOBAL_Control->AutoLogVerboseEnabled )
                          {
                            v13 = "En";
                            if ( (a1 & 0x7F000) == 0 )
                            {
                              v13 = "Dis";
                            }
                            WPP_RECORDER_SF_s(
                              WPP_GLOBAL_Control->AutoLogContext,
                              a2,
                              (ULONG)2,
                              0x4Au,
                              (GUID *)&WPP_c6064094ced332a4201bf8f4f3337742_Traceguids,
                              v13);
                          }
                          if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
                          {
                            if ( a2 < 5u || WPP_GLOBAL_Control->AutoLogVerboseEnabled )
                            {
                              v14 = "En";
                              if ( (a1 & 0x80000000000LL) == 0 )
                              {
                                v14 = "Dis";
                              }
                              WPP_RECORDER_SF_s(
                                WPP_GLOBAL_Control->AutoLogContext,
                                a2,
                                (ULONG)2,
                                0x4Bu,
                                (GUID *)&WPP_c6064094ced332a4201bf8f4f3337742_Traceguids,
                                v14);
                            }
                            if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
                            {
                              if ( a2 < 5u || WPP_GLOBAL_Control->AutoLogVerboseEnabled )
                              {
                                v15 = "En";
                                if ( (a1 & 0x20000000000LL) == 0 )
                                {
                                  v15 = "Dis";
                                }
                                WPP_RECORDER_SF_s(
                                  WPP_GLOBAL_Control->AutoLogContext,
                                  a2,
                                  (ULONG)2,
                                  0x4Cu,
                                  (GUID *)&WPP_c6064094ced332a4201bf8f4f3337742_Traceguids,
                                  v15);
                              }
                              if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
                              {
                                if ( a2 < 5u || WPP_GLOBAL_Control->AutoLogVerboseEnabled )
                                {
                                  v16 = "En";
                                  if ( (a1 & 0x40000000000LL) == 0 )
                                  {
                                    v16 = "Dis";
                                  }
                                  WPP_RECORDER_SF_s(
                                    WPP_GLOBAL_Control->AutoLogContext,
                                    a2,
                                    (ULONG)2,
                                    0x4Du,
                                    (GUID *)&WPP_c6064094ced332a4201bf8f4f3337742_Traceguids,
                                    v16);
                                }
                                if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
                                {
                                  if ( a2 < 5u || WPP_GLOBAL_Control->AutoLogVerboseEnabled )
                                  {
                                    v17 = "En";
                                    if ( (a1 & 0x2000000000000LL) == 0 )
                                    {
                                      v17 = "Dis";
                                    }
                                    WPP_RECORDER_SF_s(
                                      WPP_GLOBAL_Control->AutoLogContext,
                                      a2,
                                      (ULONG)2,
                                      0x4Eu,
                                      (GUID *)&WPP_c6064094ced332a4201bf8f4f3337742_Traceguids,
                                      v17);
                                  }
                                  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
                                  {
                                    if ( a2 < 5u || WPP_GLOBAL_Control->AutoLogVerboseEnabled )
                                    {
                                      v18 = "En";
                                      if ( (a1 & 0x20E0000000000LL) == 0 )
                                      {
                                        v18 = "Dis";
                                      }
                                      WPP_RECORDER_SF_s(
                                        WPP_GLOBAL_Control->AutoLogContext,
                                        a2,
                                        (ULONG)2,
                                        0x4Fu,
                                        (GUID *)&WPP_c6064094ced332a4201bf8f4f3337742_Traceguids,
                                        v18);
                                    }
                                    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
                                    {
                                      if ( a2 < 5u || WPP_GLOBAL_Control->AutoLogVerboseEnabled )
                                      {
                                        v19 = "En";
                                        if ( (a1 & 0x1000000) == 0 )
                                        {
                                          v19 = "Dis";
                                        }
                                        WPP_RECORDER_SF_s(
                                          WPP_GLOBAL_Control->AutoLogContext,
                                          a2,
                                          (ULONG)2,
                                          0x50u,
                                          (GUID *)&WPP_c6064094ced332a4201bf8f4f3337742_Traceguids,
                                          v19);
                                      }
                                      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
                                      {
                                        if ( a2 < 5u || WPP_GLOBAL_Control->AutoLogVerboseEnabled )
                                        {
                                          v20 = "En";
                                          if ( (a1 & 0x2000000) == 0 )
                                          {
                                            v20 = "Dis";
                                          }
                                          WPP_RECORDER_SF_s(
                                            WPP_GLOBAL_Control->AutoLogContext,
                                            a2,
                                            (ULONG)2,
                                            0x51u,
                                            (GUID *)&WPP_c6064094ced332a4201bf8f4f3337742_Traceguids,
                                            v20);
                                        }
                                        if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
                                        {
                                          if ( a2 < 5u || WPP_GLOBAL_Control->AutoLogVerboseEnabled )
                                          {
                                            v21 = "En";
                                            if ( (a1 & 0x10000000) == 0 )
                                            {
                                              v21 = "Dis";
                                            }
                                            WPP_RECORDER_SF_s(
                                              WPP_GLOBAL_Control->AutoLogContext,
                                              a2,
                                              (ULONG)2,
                                              0x52u,
                                              (GUID *)&WPP_c6064094ced332a4201bf8f4f3337742_Traceguids,
                                              v21);
                                          }
                                          if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
                                          {
                                            if ( a2 < 5u || WPP_GLOBAL_Control->AutoLogVerboseEnabled )
                                            {
                                              v22 = "En";
                                              if ( (a1 & 0x20000000) == 0 )
                                              {
                                                v22 = "Dis";
                                              }
                                              WPP_RECORDER_SF_s(
                                                WPP_GLOBAL_Control->AutoLogContext,
                                                a2,
                                                (ULONG)2,
                                                0x53u,
                                                (GUID *)&WPP_c6064094ced332a4201bf8f4f3337742_Traceguids,
                                                v22);
                                            }
                                            if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
                                            {
                                              if ( a2 < 5u || WPP_GLOBAL_Control->AutoLogVerboseEnabled )
                                              {
                                                v23 = "En";
                                                if ( (a1 & 0x40000000) == 0 )
                                                {
                                                  v23 = "Dis";
                                                }
                                                WPP_RECORDER_SF_s(
                                                  WPP_GLOBAL_Control->AutoLogContext,
                                                  a2,
                                                  (ULONG)2,
                                                  0x54u,
                                                  (GUID *)&WPP_c6064094ced332a4201bf8f4f3337742_Traceguids,
                                                  v23);
                                              }
                                              if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
                                              {
                                                if ( a2 < 5u || WPP_GLOBAL_Control->AutoLogVerboseEnabled )
                                                {
                                                  v24 = "En";
                                                  if ( (a1 & 0x80000000) == 0 )
                                                  {
                                                    v24 = "Dis";
                                                  }
                                                  WPP_RECORDER_SF_s(
                                                    WPP_GLOBAL_Control->AutoLogContext,
                                                    a2,
                                                    (ULONG)2,
                                                    0x55u,
                                                    (GUID *)&WPP_c6064094ced332a4201bf8f4f3337742_Traceguids,
                                                    v24);
                                                }
                                                if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
                                                {
                                                  if ( a2 < 5u || WPP_GLOBAL_Control->AutoLogVerboseEnabled )
                                                  {
                                                    v25 = "En";
                                                    if ( (a1 & 0x8000000) == 0 )
                                                    {
                                                      v25 = "Dis";
                                                    }
                                                    WPP_RECORDER_SF_s(
                                                      WPP_GLOBAL_Control->AutoLogContext,
                                                      a2,
                                                      (ULONG)2,
                                                      0x56u,
                                                      (GUID *)&WPP_c6064094ced332a4201bf8f4f3337742_Traceguids,
                                                      v25);
                                                  }
                                                  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
                                                  {
                                                    if ( a2 < 5u || WPP_GLOBAL_Control->AutoLogVerboseEnabled )
                                                    {
                                                      v26 = "En";
                                                      if ( (a1 & 0x4000000000LL) == 0 )
                                                      {
                                                        v26 = "Dis";
                                                      }
                                                      WPP_RECORDER_SF_s(
                                                        WPP_GLOBAL_Control->AutoLogContext,
                                                        a2,
                                                        (ULONG)2,
                                                        0x57u,
                                                        (GUID *)&WPP_c6064094ced332a4201bf8f4f3337742_Traceguids,
                                                        v26);
                                                    }
                                                    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
                                                    {
                                                      if ( a2 < 5u || WPP_GLOBAL_Control->AutoLogVerboseEnabled )
                                                      {
                                                        v27 = "En";
                                                        if ( (a1 & 0x4000000) == 0 )
                                                        {
                                                          v27 = "Dis";
                                                        }
                                                        WPP_RECORDER_SF_s(
                                                          WPP_GLOBAL_Control->AutoLogContext,
                                                          a2,
                                                          (ULONG)2,
                                                          0x58u,
                                                          (GUID *)&WPP_c6064094ced332a4201bf8f4f3337742_Traceguids,
                                                          v27);
                                                      }
                                                      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
                                                      {
                                                        if ( a2 < 5u || WPP_GLOBAL_Control->AutoLogVerboseEnabled )
                                                        {
                                                          WPP_RECORDER_SF_(
                                                            WPP_GLOBAL_Control->AutoLogContext,
                                                            a2,
                                                            (ULONG)2,
                                                            0x59u,
                                                            (LPGUID)&WPP_c6064094ced332a4201bf8f4f3337742_Traceguids);
                                                        }
                                                        if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
                                                        {
                                                          if ( a2 < 5u || WPP_GLOBAL_Control->AutoLogVerboseEnabled )
                                                          {
                                                            WPP_RECORDER_SF_(
                                                              WPP_GLOBAL_Control->AutoLogContext,
                                                              a2,
                                                              (ULONG)2,
                                                              0x5Au,
                                                              (LPGUID)&WPP_c6064094ced332a4201bf8f4f3337742_Traceguids);
                                                          }
                                                          if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
                                                          {
                                                            if ( a2 < 5u || WPP_GLOBAL_Control->AutoLogVerboseEnabled )
                                                            {
                                                              v28 = "En";
                                                              if ( (a1 & 0x200000000LL) == 0 )
                                                              {
                                                                v28 = "Dis";
                                                              }
                                                              WPP_RECORDER_SF_s(
                                                                WPP_GLOBAL_Control->AutoLogContext,
                                                                a2,
                                                                (ULONG)2,
                                                                0x5Bu,
                                                                (GUID *)&WPP_c6064094ced332a4201bf8f4f3337742_Traceguids,
                                                                v28);
                                                            }
                                                            if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
                                                            {
                                                              if ( a2 < 5u || WPP_GLOBAL_Control->AutoLogVerboseEnabled )
                                                              {
                                                                v29 = "En";
                                                                if ( (a1 & 0x200) == 0 )
                                                                {
                                                                  v29 = "Dis";
                                                                }
                                                                WPP_RECORDER_SF_s(
                                                                  WPP_GLOBAL_Control->AutoLogContext,
                                                                  a2,
                                                                  (ULONG)2,
                                                                  0x5Cu,
                                                                  (GUID *)&WPP_c6064094ced332a4201bf8f4f3337742_Traceguids,
                                                                  v29);
                                                              }
                                                              if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
                                                              {
                                                                if ( a2 < 5u
                                                                  || WPP_GLOBAL_Control->AutoLogVerboseEnabled )
                                                                {
                                                                  v30 = "En";
                                                                  if ( (a1 & 0x100000000000LL) == 0 )
                                                                  {
                                                                    v30 = "Dis";
                                                                  }
                                                                  WPP_RECORDER_SF_s(
                                                                    WPP_GLOBAL_Control->AutoLogContext,
                                                                    a2,
                                                                    (ULONG)2,
                                                                    0x5Du,
                                                                    (GUID *)&WPP_c6064094ced332a4201bf8f4f3337742_Traceguids,
                                                                    v30);
                                                                }
                                                                if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
                                                                {
                                                                  if ( a2 < 5u
                                                                    || WPP_GLOBAL_Control->AutoLogVerboseEnabled )
                                                                  {
                                                                    v31 = "En";
                                                                    if ( (a1 & 0x400) == 0 )
                                                                    {
                                                                      v31 = "Dis";
                                                                    }
                                                                    WPP_RECORDER_SF_s(
                                                                      WPP_GLOBAL_Control->AutoLogContext,
                                                                      a2,
                                                                      (ULONG)2,
                                                                      0x5Eu,
                                                                      (GUID *)&WPP_c6064094ced332a4201bf8f4f3337742_Traceguids,
                                                                      v31);
                                                                  }
                                                                  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
                                                                  {
                                                                    if ( a2 < 5u
                                                                      || WPP_GLOBAL_Control->AutoLogVerboseEnabled )
                                                                    {
                                                                      v32 = "En";
                                                                      if ( (a1 & 0x1000000000LL) == 0 )
                                                                      {
                                                                        v32 = "Dis";
                                                                      }
                                                                      WPP_RECORDER_SF_s(
                                                                        WPP_GLOBAL_Control->AutoLogContext,
                                                                        a2,
                                                                        (ULONG)2,
                                                                        0x5Fu,
                                                                        (GUID *)&WPP_c6064094ced332a4201bf8f4f3337742_Traceguids,
                                                                        v32);
                                                                    }
                                                                    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
                                                                    {
                                                                      if ( a2 < 5u
                                                                        || WPP_GLOBAL_Control->AutoLogVerboseEnabled )
                                                                      {
                                                                        v33 = "En";
                                                                        if ( (a1 & 0x10000000000LL) == 0 )
                                                                        {
                                                                          v33 = "Dis";
                                                                        }
                                                                        WPP_RECORDER_SF_s(
                                                                          WPP_GLOBAL_Control->AutoLogContext,
                                                                          a2,
                                                                          (ULONG)2,
                                                                          0x60u,
                                                                          (GUID *)&WPP_c6064094ced332a4201bf8f4f3337742_Traceguids,
                                                                          v33);
                                                                      }
                                                                      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
                                                                      {
                                                                        if ( a2 < 5u
                                                                          || WPP_GLOBAL_Control->AutoLogVerboseEnabled )
                                                                        {
                                                                          v34 = "En";
                                                                          if ( (a1 & 0x8000000000000LL) == 0 )
                                                                          {
                                                                            v34 = "Dis";
                                                                          }
                                                                          WPP_RECORDER_SF_s(
                                                                            WPP_GLOBAL_Control->AutoLogContext,
                                                                            a2,
                                                                            (ULONG)2,
                                                                            0x61u,
                                                                            (GUID *)&WPP_c6064094ced332a4201bf8f4f3337742_Traceguids,
                                                                            v34);
                                                                        }
                                                                        if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
                                                                        {
                                                                          if ( a2 < 5u
                                                                            || WPP_GLOBAL_Control->AutoLogVerboseEnabled )
                                                                          {
                                                                            WPP_RECORDER_SF_(
                                                                              WPP_GLOBAL_Control->AutoLogContext,
                                                                              a2,
                                                                              (ULONG)2,
                                                                              0x62u,
                                                                              (LPGUID)&WPP_c6064094ced332a4201bf8f4f3337742_Traceguids);
                                                                          }
                                                                          if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
                                                                          {
                                                                            if ( a2 < 5u
                                                                              || WPP_GLOBAL_Control->AutoLogVerboseEnabled )
                                                                            {
                                                                              WPP_RECORDER_SF_(
                                                                                WPP_GLOBAL_Control->AutoLogContext,
                                                                                a2,
                                                                                (ULONG)2,
                                                                                0x63u,
                                                                                (LPGUID)&WPP_c6064094ced332a4201bf8f4f3337742_Traceguids);
                                                                            }
                                                                            if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
                                                                            {
                                                                              if ( a2 < 5u
                                                                                || WPP_GLOBAL_Control->AutoLogVerboseEnabled )
                                                                              {
                                                                                v35 = "En";
                                                                                if ( (a1 & 0x200000000000LL) == 0 )
                                                                                {
                                                                                  v35 = "Dis";
                                                                                }
                                                                                WPP_RECORDER_SF_s(
                                                                                  WPP_GLOBAL_Control->AutoLogContext,
                                                                                  a2,
                                                                                  (ULONG)2,
                                                                                  0x64u,
                                                                                  (GUID *)&WPP_c6064094ced332a4201bf8f4f3337742_Traceguids,
                                                                                  v35);
                                                                              }
                                                                              if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
                                                                              {
                                                                                if ( a2 < 5u
                                                                                  || WPP_GLOBAL_Control->AutoLogVerboseEnabled )
                                                                                {
                                                                                  v36 = "En";
                                                                                  if ( (a1 & 0x400000000000LL) == 0 )
                                                                                  {
                                                                                    v36 = "Dis";
                                                                                  }
                                                                                  WPP_RECORDER_SF_s(
                                                                                    WPP_GLOBAL_Control->AutoLogContext,
                                                                                    a2,
                                                                                    (ULONG)2,
                                                                                    0x65u,
                                                                                    (GUID *)&WPP_c6064094ced332a4201bf8f4f3337742_Traceguids,
                                                                                    v36);
                                                                                }
                                                                                if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
                                                                                {
                                                                                  if ( a2 < 5u
                                                                                    || WPP_GLOBAL_Control->AutoLogVerboseEnabled )
                                                                                  {
                                                                                    v37 = "En";
                                                                                    if ( (a1 & 0x800000000LL) == 0 )
                                                                                    {
                                                                                      v37 = "Dis";
                                                                                    }
                                                                                    WPP_RECORDER_SF_s(
                                                                                      WPP_GLOBAL_Control->AutoLogContext,
                                                                                      a2,
                                                                                      (ULONG)2,
                                                                                      0x66u,
                                                                                      (GUID *)&WPP_c6064094ced332a4201bf8f4f3337742_Traceguids,
                                                                                      v37);
                                                                                  }
                                                                                  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
                                                                                  {
                                                                                    if ( a2 < 5u
                                                                                      || WPP_GLOBAL_Control->AutoLogVerboseEnabled )
                                                                                    {
                                                                                      if ( (a1 & 0x2000000000LL) == 0 )
                                                                                      {
                                                                                        v4 = "Dis";
                                                                                      }
                                                                                      WPP_RECORDER_SF_s(
                                                                                        WPP_GLOBAL_Control->AutoLogContext,
                                                                                        a2,
                                                                                        (ULONG)2,
                                                                                        0x67u,
                                                                                        (GUID *)&WPP_c6064094ced332a4201bf8f4f3337742_Traceguids,
                                                                                        v4);
                                                                                    }
                                                                                    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED
                                                                                      && (a2 < 5u
                                                                                       || WPP_GLOBAL_Control->AutoLogVerboseEnabled) )
                                                                                    {
                                                                                      WPP_RECORDER_SF_(
                                                                                        WPP_GLOBAL_Control->AutoLogContext,
                                                                                        a2,
                                                                                        (ULONG)2,
                                                                                        0x68u,
                                                                                        (LPGUID)&WPP_c6064094ced332a4201bf8f4f3337742_Traceguids);
                                                                                    }
                                                                                  }
                                                                                }
                                                                              }
                                                                            }
                                                                          }
                                                                        }
                                                                      }
                                                                    }
                                                                  }
                                                                }
                                                              }
                                                            }
                                                          }
                                                        }
                                                      }
                                                    }
                                                  }
                                                }
                                              }
                                            }
                                          }
                                        }
                                      }
                                    }
                                  }
                                }
                              }
                            }
                          }
                        }
                      }
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
  }
}
